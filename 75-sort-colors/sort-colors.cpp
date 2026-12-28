class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size() ;
        int k = 0 , l = 0 , m = n-1 ; 
       
       while(l <= m){
        if(nums[l] == 0){
            swap(nums[k] , nums[l]) ;
            k++ ;
             l++ ;
        }
        else if(nums[l] == 1){
           l++ ;
        }
        else{
            swap(nums[l] , nums[m]) ;
            m-- ;
        }

       }

        return  ;
    }
};
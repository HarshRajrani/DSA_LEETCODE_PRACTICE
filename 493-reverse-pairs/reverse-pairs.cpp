
class Solution {
public:

    // Reverse pairs count karna aur dono sorted halves ko merge karna
    int merge(vector<int>& nums, int low, int mid, int high) {

        long long count = 0;

        // Step 1: Reverse pairs count karo
        int j = mid + 1;

        for (int i = low; i <= mid; i++) {

            // Check karo nums[i] > 2 * nums[j]
            while (j <= high &&
                   (long long)nums[i] > 2LL * nums[j]) {
                j++;
            }

            // Jitne right elements condition satisfy karte hain
            // un sabko count mein add karo
            count += (j - (mid + 1));
        }

        // Step 2: Normal merge sort
        vector<int> temp;

        int i = low;
        j = mid + 1;

        // Dono sorted halves ko merge karo
        while (i <= mid && j <= high) {

            if (nums[i] <= nums[j]) {
                temp.push_back(nums[i]);
                i++;
            }
            else {
                temp.push_back(nums[j]);
                j++;
            }
        }

        // Left half ke remaining elements
        while (i <= mid) {
            temp.push_back(nums[i]);
            i++;
        }

        // Right half ke remaining elements
        while (j <= high) {
            temp.push_back(nums[j]);
            j++;
        }

        // Sorted elements original array mein copy karo
        for (int k = low; k <= high; k++) {
            nums[k] = temp[k - low];
        }

        return count;
    }


    // Merge sort se recursively reverse pairs count karo
    int mergeSort(vector<int>& nums, int low, int high) {

        int count = 0;

        // Single element mein reverse pair nahi ho sakta
        if (low >= high) {
            return count;
        }

        int mid = low + (high - low) / 2;

        // Left half ke reverse pairs
        count += mergeSort(nums, low, mid);

        // Right half ke reverse pairs
        count += mergeSort(nums, mid + 1, high);

        // Cross-half reverse pairs
        count += merge(nums, low, mid, high);

        return count;
    }


    int reversePairs(vector<int>& nums) {

        int n = nums.size();

        return mergeSort(nums, 0, n - 1);
    }
};

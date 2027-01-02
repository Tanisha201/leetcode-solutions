class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int n = nums.size();
        int ind = -1;

        // Step 1: Find the breakpoint
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                ind = i;
                break;
            }
        }

        // Step 2: Find the next greater element
        if (ind != -1) {
            for (int i = n - 1; i > ind; i--) {
                if (nums[i] > nums[ind]) {
                    swap(nums[i], nums[ind]);
                    break;
                }
            }
        }

        // Step 3: Reverse the right part
        reverse(nums.begin() + ind + 1, nums.end());
    }
};
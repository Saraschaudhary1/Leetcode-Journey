class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        map<int, int> mpp;

        // Iterating through nums.
        for (auto i : nums) {
            mpp[i]++;
        }

        // Checking if any element have freq >= 2 .
        for (auto i : nums) {
            if (mpp[i] >= 2)
                return true;
        }

        return false;
    }
};
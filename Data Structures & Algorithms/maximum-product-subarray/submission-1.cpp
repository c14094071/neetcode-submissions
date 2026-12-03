class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curMax = nums[0];
        int curMin = nums[0];
        int result = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int x = nums[i];

            int prevMax = curMax;
            int prevMin = curMin;
            if (x < 0)
                swap(curMax, curMin);

            curMax = max(x, curMax * x);
            curMin = min(x, curMin * x);

            result = max(result, curMax);
        }

        return result;
    }
};
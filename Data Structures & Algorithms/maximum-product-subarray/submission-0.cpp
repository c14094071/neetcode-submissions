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

            curMax = max({x, prevMax * x, prevMin * x});
            curMin = min({x, prevMax * x, prevMin * x});

            result = max(result, curMax);
        }

        return result;
    }
};
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> map;
        int n = nums.size();
        long sum = 0;
        long maxSum = 0;
        for (int i = 0; i < k; i++) {
            sum = sum + nums[i];
            map[nums[i]]++;
            if (map.size() == k) {
                maxSum = sum;
            }
        }
        for (int i = k; i < n; i++) {
            sum = sum - nums[i - k];
            map[nums[i - k]]--;

            if (map[nums[i - k]] == 0) {
                map.erase(nums[i - k]);
            }

            sum = sum + nums[i];
            map[nums[i]]++;

            if (map.size() == k) {
                maxSum = max(sum, maxSum);
            }
        }
        return maxSum;
    }
};
class Solution {
public:
    int maxArea(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = n-1;
        int maxWater = 0;
        while(left<right){
            int currWater = (right-left)*min(nums[left],nums[right]);
            maxWater = max(maxWater,currWater);
            if(nums[left]>nums[right]){
                right--;
            }
            else{
                left++;
            }
        }
        return maxWater;
    }
};
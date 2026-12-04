class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int low=0;
        int high=nums.size()-1;
        int mid=low+(high-low)/2;
        sort(nums.begin(),nums.end());
        return nums[mid];
    }
};
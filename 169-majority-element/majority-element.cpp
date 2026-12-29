class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int ans = nums[0];
        int freq = 1;

        for(int i=1; i<nums.size(); i++){
            if(nums[i] == nums[i-1]){
                freq++;
            } else {
                freq =1;
                ans = nums[i];
            }
            if(freq > nums.size()/2) return ans;
        }
        if(nums.size() == 1) return nums[0];
        return -1;
    }
};
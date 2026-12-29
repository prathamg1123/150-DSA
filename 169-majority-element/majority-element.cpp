class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int prev = INT_MAX;
        for(int i=0; i<nums.size(); i++){
            int freq = 0;
            if(prev == nums[i]) continue;
            prev = nums[i];
            for(int j=i; j<nums.size(); j++){
                
                if(nums[i] == nums[j]){
                    freq++;
                } else {
                    break;
                }
            }
            if(freq > nums.size()/2) return nums[i];
        }
        return -1;
    }
};
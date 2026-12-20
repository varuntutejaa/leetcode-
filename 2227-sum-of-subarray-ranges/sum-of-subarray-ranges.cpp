class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ranges = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            long long mn = nums[i];
            long long mx = nums[i];
            for(int j = i ; j < nums.size() ; j++){
                if(nums[j] > mx) mx = nums[j];
                if(nums[j] < mn) mn = nums[j];
                ranges += mx - mn;
            }
        }
        return ranges;
    }
};
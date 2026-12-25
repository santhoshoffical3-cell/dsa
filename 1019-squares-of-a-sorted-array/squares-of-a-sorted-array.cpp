class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int squared =0;
            for(int i=0; i<nums.size();i++)
            {
                squared=nums[i]*nums[i];
                nums[i]=squared;
            }   
            sort(nums.begin(),nums.end());                    
        return nums;
    }
};
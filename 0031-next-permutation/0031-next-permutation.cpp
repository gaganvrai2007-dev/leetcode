class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int i;
        //1. 2.travesrse from last and find brek point
        for(i =nums.size()-2; i>=0;i--){
            if(nums[i]<nums[i+1])
                break;
        }
        //3,4. traverse again and find greater element from right 
        if(i >= 0){
            for(int j= nums.size()-1; j>=0;j--){
                if(nums[j]>nums[i]){
                    swap(nums[i],nums[j]); //5.swap
                    break;
                }
            }
        }
        //6. reverse elements after breaking point
        reverse(nums.begin()+i+1,nums.end());
    }
};
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        int low = 0;
        int high = 0;
        int ans = INT_MAX;
        while(high<n){
           sum += nums[high];
           

            while(sum >= target){
                sum -= nums[low];
                ans = min(ans,high-low+1);
                low++;
            }
           
            
            high++;
        }

        if (ans == INT_MAX){
            return 0;
        }else{
            return ans;
        }
    }
};
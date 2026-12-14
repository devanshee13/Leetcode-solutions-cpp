class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n= nums.size();
        int diff = INT_MAX;
        int d;
        int res_sum = 0;
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for( int i = 0; i < n; i++){
            if(i > 0 && nums[i] == nums [i-1]) continue;
           int j = i+1;
           int k = n-1;
            while (j<k){
                int sum= nums[i] + nums[j] + nums[k];
                d = abs(target - sum);
                if (diff > d){
                    diff =d;
                    res_sum = sum;
                }
                if(sum < target){
                    j++;
                }
                else if (sum > target){
                    k--;
                }
                else{
                    return sum;
                    
                }
              
            }
        
        }
          return res_sum;
    }
};
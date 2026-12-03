class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n=nums.size();
        long long negc=0,minneg=INT_MIN,minpos=INT_MAX;
        long long sum=0;
        for(int i=1;i<n-1;i++){
           if(nums[i]<0){
            negc++;
            minneg=max(minneg,1ll*nums[i]);
            sum+=nums[i];
           }
           else{
            minpos=min(minpos,1ll*nums[i]);
           }
        }
        long long ans=nums[0]+nums[n-1]+sum;
        if(negc%2==0){
            return ans;
        }
        ans-=minneg;
        ans=min(ans,ans+minneg+minpos);
        return ans;
    }
};
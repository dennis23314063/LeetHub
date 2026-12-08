class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = accumulate(nums.begin(),nums.end(),0LL);
        long long prefix=0LL;
        long long mn=1e18;
        int mnidx=0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            prefix+=nums[i];
            int n1 = prefix/(i+1);
            int n2 = (sum-prefix)/max(1LL,(n-i-1LL));
            if(abs(n1-n2)<mn){
                mn = abs(n1-n2);
                mnidx = i;
            }
        }
        return mnidx;
    }
private:
};
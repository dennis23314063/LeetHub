class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        for(auto i=operations.rbegin();i!=operations.rend();i++){
            if(m.find((*i)[1])!=m.end())m[(*i)[0]] = m[(*i)[1]];
            else m[(*i)[0]]= (*i)[1];
        }
        for(auto &i:nums){
            if(m.find(i)!=m.end())i = m[i];
        }
        return nums;
    }
};
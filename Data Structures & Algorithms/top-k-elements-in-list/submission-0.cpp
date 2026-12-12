class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> freq;
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
        }
        vector<pair<int,int>> v;
        for(auto it:freq){
            v.push_back({it.second,it.first});
        }
        sort(v.rbegin(),v.rend());
        vector<int> ans(k);
        for(int i=0;i<k;i++){
            ans[i]=v[i].second;
        }
        return ans;
    }
};

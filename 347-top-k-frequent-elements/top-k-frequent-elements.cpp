class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       unordered_map<int,int>mp;
       vector<int> res;
       for(int i=0;i<nums.size();i++)
       {
        mp[nums[i]]++;
       }
       for(int i=0;i<k;i++)
       {
        int maxi=INT_MIN;
        int r;
        for(auto it:mp)
        {
           if(it.second>maxi)
           {   maxi=it.second;
                r=it.first;
           }
            
        }
        res.push_back(r);
        mp.erase(r);
       
       }
       return res;
    }
};
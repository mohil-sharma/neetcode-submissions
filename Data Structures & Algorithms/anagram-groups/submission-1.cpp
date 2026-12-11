class Solution {
   public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> temp=strs;
        map<string,vector<string>> v={};
        vector<vector<string>> ans={};

        for(int i=0;i<strs.size();i++){
            sort(temp[i].begin(),temp[i].end());
            v[temp[i]].push_back(strs[i]);
        }  
        for(auto it:v){
            ans.push_back(it.second);
        }
        return ans;
    }
};

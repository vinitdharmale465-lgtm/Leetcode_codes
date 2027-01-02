class Solution {
public:
      set<vector<int>> s;

    void allcomb(vector<int>&arr,int idx,int tar,vector<vector<int>>&ans,vector<int>&combin){
        if(tar==0){
            if(s.find(combin)==s.end()){
            ans.push_back(combin);
            s.insert(combin);
            }
            return;
        }
        if(idx ==arr.size()||tar<0){
        return;
        }
        combin.push_back(arr[idx]);
        allcomb(arr,idx+1,tar-arr[idx],ans,combin);
        allcomb(arr,idx,tar-arr[idx],ans,combin);
        combin.pop_back();
        allcomb(arr,idx+1,tar,ans,combin);
    }
    vector<vector<int>> combinationSum(vector<int>&arr, int tar) {
        vector<vector<int>>ans;
        vector<int>combin;
        allcomb(arr,0,tar,ans,combin);

        return ans;
        
    }
};
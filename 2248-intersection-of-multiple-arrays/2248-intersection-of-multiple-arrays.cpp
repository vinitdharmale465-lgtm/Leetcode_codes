class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        vector<int> ans;

        for(int i = 1; i <= 1000; i++) {
            bool found =true;

            for(int j =0;j<nums.size(); j++) {
                if(find(nums[j].begin(),nums[j].end(), i) == nums[j].end()) {
                    found =false;
                    break;
                }
            }
            if(found) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>m;
        for(auto a: nums){
            if(m[a]==1){
                return 1;
            }
            m[a]++;
        }
        return 0;
    }
};
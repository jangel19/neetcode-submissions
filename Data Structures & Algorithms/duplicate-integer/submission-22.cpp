class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // more than once so we need a set
        unordered_set<int> uSet;
        for (auto n : nums) {
            if (uSet.count(n))
                return true;
            uSet.insert(n);
        }
        return false;
        
    }
};
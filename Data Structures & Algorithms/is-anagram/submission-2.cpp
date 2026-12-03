class Solution {
   public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<char, int> cntS;
        unordered_map<char, int> cntT;

        for (int i = 0; i < s.length(); i++) {
            cntT[t[i]]++;
            cntS[s[i]]++;
        }
        return cntS == cntT;
    }
};

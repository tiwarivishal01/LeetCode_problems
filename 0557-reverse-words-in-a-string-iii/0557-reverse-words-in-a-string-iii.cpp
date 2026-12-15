class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        string word = "";

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == ' ') continue;

            word += s[i];

            if(i == s.size() - 1 || s[i+1] == ' ') {
                reverse(word.begin(), word.end());

                if(!ans.empty()) ans += " ";

                ans += word;
                word = "";
            }
        }

        return ans;
    }
};
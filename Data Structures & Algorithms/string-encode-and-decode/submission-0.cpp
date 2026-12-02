class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(auto &s : strs){
            ans += to_string(s.size()) + '#' + s;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector <string> ans;
        int i = 0;
        while(i < s.size()){
            int len = 0;
            while(s[i] != '#'){
                len =  len * 10 + (s[i] - '0');
                i++;
            }
            i++;
            string word = s.substr(i,len);
            ans.push_back(word);
            i += len;
        }
        return ans;
    }
};

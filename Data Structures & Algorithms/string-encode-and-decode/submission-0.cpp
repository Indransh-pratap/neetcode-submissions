class Solution {
public:
    string encode(vector<string>& strs) {
        string res = "";
        for (const string& it : strs) {
            res += to_string(it.size()) + "#" + it;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;
        
        while (i < s.size()) {
            int j = i;
            // Find the '#' delimiter
            while (s[j] != '#') {
                j++;
            }
            
            // Extract length from index i to j
            int length = stoi(s.substr(i, j - i));
            
            // Extract the actual string starting right after '#'
            string word = s.substr(j + 1, length);
            result.push_back(word);
            
            // Move i to the start of the next encoded length
            i = j + 1 + length;
        }
        
        return result;
    }
};

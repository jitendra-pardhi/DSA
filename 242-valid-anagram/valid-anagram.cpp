class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }

        unordered_map<char,int> f;

        for(int i=0; i<s.size(); i++){
            f[s[i]]++;
        }

        for(int j=0; j<t.size(); j++){
            f[t[j]]--;
        }

        for(auto it : f){
            if(it.second != 0){
                return false;
            }
        }

        return true;
        
    } 
};
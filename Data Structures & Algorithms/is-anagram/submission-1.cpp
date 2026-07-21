class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> s_map;
        for (auto& ch:s){ 
            if (s_map.find(ch) == s_map.end()) {
                s_map[ch] = 1;
            } else {
                s_map[ch] += 1;
            }
        }
        for (auto& ch:t){
            if (s_map.find(ch) == s_map.end()){
                return false;
            } else {
                s_map[ch] -= 1;
            }
        }

        for (auto& [key, value]:s_map){
            if (value != 0){
                return false;
            }
        }
        return true;
    }
};

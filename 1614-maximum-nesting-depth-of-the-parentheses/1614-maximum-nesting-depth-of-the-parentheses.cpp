class Solution {
public:
    int maxDepth(string s) {
        int deepest = 0; int depth = 0;
        for(char ch : s){
            if(ch == '('){
                depth++;
                deepest = max(deepest , depth);
            }
            else if(ch == ')'){
                depth--;
                deepest = max(deepest , depth);
            }
        }
        return deepest;
    }
};
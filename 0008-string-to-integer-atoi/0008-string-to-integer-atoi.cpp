class Solution {
public:
    int myAtoi(string s) {
        long long result = 0;
        int sign = 1;
        int i = 0;

        while(i < s.size() && s[i] == ' ') {
            i++;
        }

        if(i < s.size() && s[i] == '-') {
            sign = -1;
            i++;
        }
        else if(i < s.size() && s[i] == '+') {
            i++;
        }

        while(i < s.size() && s[i] >= '0' && s[i] <= '9') {
            result = result * 10 + (s[i] - '0');

            if(result * sign > INT_MAX)
                return INT_MAX;

            if(result * sign < INT_MIN)
                return INT_MIN;

            i++;
        }

        return result * sign;
    }
};
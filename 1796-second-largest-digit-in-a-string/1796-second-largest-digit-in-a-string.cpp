class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1 , ans = -1;
        for(char x : s){
            if(isdigit(x))
            {
                if((x-'0')>maxi)
                {
                    ans = maxi;
                    maxi = x-'0';
                }
                else if((x-'0')<maxi && ans < (x-'0')) 
                {
                    ans = x-'0';
                }
            }
        }
        return ans;
    }
};
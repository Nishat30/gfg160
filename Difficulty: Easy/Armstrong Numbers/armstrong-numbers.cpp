class Solution {
  public:
    bool armstrongNumber(int n) {
        // code here
        int len=0;
                int x=n;
                while(x>0){
                    len++;
                   x=x/10;
                }
                x=n;
                int arm=0;
                while(x>0){
                    int digit=x%10;
                    arm+=pow(digit,len);
                    x=x/10;
                }
                return arm==n;
    }
};
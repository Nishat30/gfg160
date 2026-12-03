class Solution:
    def fact(self,n)->int:
        fac=1
        while(n>0):
            fac=fac*n
            n=n-1
        return fac
    def isStrong(self, n):
        # code here
        ans=0
        x=n
        while(x>0):
            digit= x%10
            ans=ans+self.fact(digit)
            x=x//10
        
        return ans==n
        
#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,k;
        cin >> n >> k;
        string s;
        cin >> s;
        int cw=0 ,mw;
        for(int i=0;i<k;i++)
        {
            if(s[i]=='W')
                cw++;
        }
        mw=cw;
        for(int i=k;i<n;i++)
        {
            if(s[i]=='W')   cw++;
            if(s[i-k]=='W') cw--;
            mw = min(mw,cw);
        }
        cout << mw << endl;
    }
}
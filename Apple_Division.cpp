#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<long long> a(n);
    long long tl = 0;
    for(int i=0; i<n; i++) 
    {
        cin >> a[i];
        tl += a[i];
    }
    set<long long> s;
    s.insert(0);
    for(int i=0; i<n; i++) 
    {
        set<long long> tmp = s;
        for(long long x : s)
        {
            tmp.insert(x + a[i]);
        }
        s = tmp;
    }
    long long ans = LLONG_MAX;
    for(long long x : s) 
    {
        long long df = tl - 2 * x;
        if(df < 0)
        {
            df = -df;
        }
        ans = min(ans, df);
    }
    cout << ans << endl;
    return 0;
}
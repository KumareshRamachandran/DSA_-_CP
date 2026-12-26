#include <bits/stdc++.h>

using namespace std;

mt19937_64    rng(chrono::steady_clock::now().time_since_epoch().count());

#define       nline                     "\n"
#define       pb                        push_back
#define       ppb                       pop_back
#define       mp                        make_pair
#define       ff                        first
#define       ss                        second
#define       fall(x, n)                for(int x=0; x<n; x++)
#define       rall(x, n)                for(int x=n-1; x>=0; x--)
#define       frange(x, start, end)     for(int x=start; x<=end; x++)
#define       rrange(x, start, end)     for(int x=start; x>=end; x--)
#define       in(i, v)                  for(auto &i: v) cin >> i;
#define       vi                        vector<int>
#define       ii                        pair<int, int>
#define       sz(x)                     ((int)(x).size())
#define       all(x)                    (x).begin(), (x).end()
#define       mod                       1000000007
#define       INF                       0x1fffffffffffffffLL

typedef       long long                 ll;
typedef       unsigned long long        ull;
typedef       long double               lld;

#ifdef        FILES
#include      "debug.h"
#else
#define       debug(x)
#endif

#define       int                       long long

int rngnum(int a, int b) {
    return a + (rng() % (b - a + 1));
}

int solvelogic() {

}

int solvebrute()
{

}

bool generate() {
    int n = rngnum(2, 3);
    auto A = solvebrute(), B = solvelogic();
    if (A != B) {
        debug(mp(A, B))
        cout << n << nline;
        return 1;
    }
    return 0;
}

void solve()
{
    fall(i, 10000) {
        if (generate()) break;
    }
}

signed main()
{
#ifdef FILES
    freopen("i.txt", "r", stdin), freopen("o.txt", "w", stdout), freopen("e.txt", "w", stderr);
#endif
    auto begin = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t = 1;
    while (t--) solve();
    auto end = chrono::high_resolution_clock::now();
    auto elapsed = chrono::duration_cast<chrono::nanoseconds>(end - begin);
    cerr << fixed << "Time measured <= *_* => " << elapsed.count() * 1e-9 << " seconds.\n";
    return 0;
}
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

void tree(int n) {
    vi parent(n + 1);
    cout << n << nline;
    iota(all(parent), 0);
    frange(i, 1, n - 1) cout << i << " " << rngnum(i + 1, n) << nline;
}

vi spf;

void sieve(int n, vi &spf) {
    spf.resize(n + 1);
    frange(i, 1, n) spf[i] = i;
    for (int i = 2; i * i * 1ll <= n; i++) {
        if (spf[i] == i) {
            for (int j = i * i * 1ll; j <= n; j += i) {
                if (spf[j] == j) {
                    spf[j] = i;
                }
            }
        }
    }
}

map<int, int> pf(int n) {
    map<int, int> fact;
    while (n % 2 == 0) {
        fact[2]++;
        n /= 2;
    }
    for (int i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            fact[i]++;
            n /= i;
        }
    }
    if (n > 2) fact[n]++;
    return fact;
}

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = std::chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

int bexp(int a, int b, int M = 1e18) {
    int ans = 1;
    a = a % M;
    while (b > 0) {
        if (b % 2 == 1) ans = (ans * a) % M;
        a = (a * a) % M;
        b /= 2;
    }
    return ans;
}

void solve()
{

}

signed main()
{
#ifdef FILES
    freopen("i.txt", "r", stdin), freopen("o.txt", "w", stdout), freopen("e.txt", "w", stderr);
#endif
    auto begin = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t = 1;
    cin >> t, cin.ignore();
    while (t--) solve();
    auto end = chrono::high_resolution_clock::now();
    auto elapsed = chrono::duration_cast<chrono::nanoseconds>(end - begin);
    cerr << fixed << "Time measured <= *_* => " << elapsed.count() * 1e-9 << " seconds.\n";
    return 0;
}
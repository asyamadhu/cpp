#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using i128 = __int128;

const ll MOD = 1'000'000'007;
const ll INF = 4'000'000'000'000'000'000LL;   // don't add two INFs

// remainder in [0, m), even for negative a (m > 0)
ll norm(ll a, ll m = MOD) { ll r = a % m; return r < 0 ? r + m : r; }

// (a * b) % m without overflow
ll mulmod(ll a, ll b, ll m = MOD) { return (ll)((i128)norm(a, m) * norm(b, m) % m); }

// (b ^ e) % m, for e >= 0
ll powmod(ll b, ll e, ll m = MOD) {
    ll r = 1 % m;
    for (b = norm(b, m); e > 0; e >>= 1, b = mulmod(b, b, m))
        if (e & 1) r = mulmod(r, b, m);
    return r;
}

// correct for negative numbers too (b != 0)
ll floorDiv(ll a, ll b) { return a / b - (a % b != 0 && (a < 0) != (b < 0)); }
ll ceilDiv(ll a, ll b)  { return a / b + (a % b != 0 && (a < 0) == (b < 0)); }

// exact integer square root, for n >= 0
ll isqrt(ll n) {
    ll r = sqrtl(n);
    while ((i128)r * r > n) r--;
    while ((i128)(r + 1) * (r + 1) <= n) r++;
    return r;
}

void solve() {

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;   // uncomment for multiple test cases
    while (t--) solve();
}

# competitive-programming

Repository containing various algorithms and setup code for competitive programming written in C++.

## Setup

To use any code simply copy the piece of code you need and use [header.cpp](header.cpp) at the top of your program

Example using [union_find.cpp](code/data-structures/union_find.cpp):
```cpp
// header.cpp
#include <bits/stdc++.h>

using namespace std;
using int_t = int64_t;

#define rep(i,a,b) for (__typeof(a) i=(a); i<(b); ++i)

using vi = vector<int_t>;
using vvi = vector<vi>;

using ii = pair<int_t, int_t>;
using vii = vector<ii>;
using vvii = vector<vii>;

// union_find.cpp
struct union_find {
    vi p; union_find(int n) : p(n, -1) { }
    
    int find(int x) {
        // With path compression
        return p[x] < 0 ? x : p[x] = find(p[x]);
        // Without path compression
        // return p[x] < 0 ? x : find(p[x]);
    }

    bool unite(int x, int y) {
        int x = find(x), y = find(y);
        if (x == y) return false;

        if (p[x] > p[y]) swap(x, y);
        p[x] += p[y]; p[y] = x;

        return true;
    }

    int size(int x) {
        return -p[find(x)];
    }
};

// Your code
int main() {
    ...
    return 0;
}
```
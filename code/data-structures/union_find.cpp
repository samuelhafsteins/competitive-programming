// Code inspired from https://github.com/SuprDewd/CompetitiveProgramming/blob/main/code/data-structures/union_find.cpp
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
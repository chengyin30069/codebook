typedef array<int, 3> Edge;
vector<Edge> gomoryhu(int n, vector<Edge> ed) {
    vector<Edge> res;
    vector<int> par(n);
    for (int i = 1; i < n; i++) {
        PushRelabel p(n);
        for (Edge t : ed) p.add(t[0], t[1],
            t[2], t[2]);
        res.pb({i, par[i], p.flow(i, par[i])});
        for (int j = i + 1; j < n; j++)
            if (par[j] == par[i] && p.leftOfMinCut(j)) par[j] = i;
    }
    return res;
}
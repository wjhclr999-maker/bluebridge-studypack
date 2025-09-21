#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int,int>;
const int INF = 1e9;
const ll LINF = 4e18;

// 并查集示例
struct DSU {
    vector<int> p, r;
    DSU(int n=0){init(n);}    
    void init(int n){p.resize(n); r.assign(n,0); iota(p.begin(), p.end(), 0);}    
    int find(int x){return p[x]==x?x:p[x]=find(p[x]);}
    bool unite(int a,int b){a=find(a); b=find(b); if(a==b) return false; if(r[a]<r[b]) swap(a,b); p[b]=a; if(r[a]==r[b]) r[a]++; return true;}
};

// Dijkstra 模板（邻接表，ll 权重）
vector<ll> dijkstra(int n, int s, const vector<vector<pair<int,ll>>> &adj){
    vector<ll> dist(n, LINF);
    priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<pair<ll,int>>> pq;
    dist[s]=0; pq.push({0,s});
    while(!pq.empty()){
        auto [d,u]=pq.top(); pq.pop();
        if(d!=dist[u]) continue;
        for(auto &e: adj[u]){
            int v=e.first; ll w=e.second;
            if(dist[v]>d+w){ dist[v]=d+w; pq.push({dist[v], v}); }
        }
    }
    return dist;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // 在此替换你的比赛代码
    return 0;
}

// 常用函数示例：二分模板、并查集、dijkstra 等建议放在同一文件底部

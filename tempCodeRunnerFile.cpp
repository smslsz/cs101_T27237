#include <iostream>
#include <vector>
#include <queue>
#define N 100005
using namespace std;

void bfs(int x, int y, queue<int> &q, int status[N], vector<string> &opter){
    if(x==y) return;
    status[x]=1;
    q.push(x);
    while(q.size()) {
        int temp=q.front(); q.pop();
        if(temp==y) return;
        
        int right = 3*temp;
        if(status[right]==0 && right<N) {
        opter[right]=opter[temp] + 'H';
        status[right]=1;
        q.push(right);
        if(right == y)break;
        }

        int left = (temp>>1);
        if(status[left]==0 && left<N){
        opter[left]=opter[temp] + 'O';
        status[left]=1;
        q.push(left);
        if(left == y)break;
        }
    }
}
int main() {
    while(true){
        int x, y;
        cin>>x>>y;
        if(x==0 && y==0) {break;}
        queue<int> q;
        int status[N]={};
        vector<string> opter(N);
        bfs(x, y, q, status, opter);
        cout<<opter[y].size()<<'\n'<<opter[y]<<'\n';
    }
    return 0;
}
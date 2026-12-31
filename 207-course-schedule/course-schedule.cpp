class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
           int p=prerequisites.size();
                vector<int>InDeg(numCourses,0);
                vector<int>adj[numCourses];
                for(int i=0;i<p;i++){
                    adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
                    InDeg[prerequisites[i][0]]++;
                }
                queue<int>q;
                for(int i=0;i<numCourses;i++)
                if(!InDeg[i])
                q.push(i);
                vector<int>ans;

                while(!q.empty()){
                    int node=q.front();
                    q.pop();
                    ans.push_back(node);

                    for(int j=0;j<adj[node].size();j++){
                        InDeg[adj[node][j]]--;
                        if(!InDeg[adj[node][j]])
                        q.push(adj[node][j]);
                    }
                }
                vector<int>temp;
                return ans.size()==numCourses;

    }
};
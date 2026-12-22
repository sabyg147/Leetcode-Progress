class Solution {
public:
    vector<int> asteroidCollision(vector<int>& ast) {
        
        vector<int> res;

        stack<int> st;

        for(int i=0; i<ast.size();i++){

            if(ast[i]>0)
                st.push(ast[i]);

            else if (st.empty())
                st.push(ast[i]);

            else{

                while(!st.empty() && st.top()>0 && st.top()<abs(ast[i])){
                    st.pop();
                }

                if(!st.empty() && st.top()>0){
                    if(st.top()==abs(ast[i]))
                        st.pop();
                    else
                        continue;
                        

                }
                else
                    st.push(ast[i]);
            }
        }

        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }

        reverse(res.begin(),res.end());

        return res;
    }
};
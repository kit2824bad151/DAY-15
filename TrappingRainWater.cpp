class Solution {
public:
    bool isValid(string s) {
        int n=s.size();
        stack<char> st;
        for (int i=0;i<n;i++){
            char c=s[i];
            if(c=='(' || c=='{' || c=='['){
                st.push(c);
            }
            else{
                if(st.size()==0){
                    return false;
                }
                bool case1= c==')' && st.top()=='(';
                bool case2= c=='}' && st.top()=='{';
                bool case3= c==']' && st.top()=='[';
                if(case1 || case2 || case3){
                    st.pop();
                }
                else{
                    return false;
                }


            }
        }
        if(st.size()==0){
            return true;
        }
        else{
            return false;
        }

        
    }
};
class Solution {
public:
    int trap(vector<int>& height){
        int n=height.size();
        vector<int> leftMax(n,0), rightMax(n,0);
        leftMax[0]=height[0];
        for(int i=1;i<n;i++){
            leftMax[i]=max(leftMax[i-1],height[i]);
        }
        rightMax[n-1]=height[n-1];
        for(int i=n-2;i>=0;i--){
            rightMax[i]=max(rightMax[i+1],height[i]);
        }
        int water_trap=0;
        for(int i=0;i<n;i++){
            water_trap+=min(leftMax[i],rightMax[i])-height[i];
        }
        return water_trap;
        
    }

};
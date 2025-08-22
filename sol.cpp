/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        
       // using the optimal solution;

       if(root == NULL) return 0;

      long long leftIndex,rightIndex;

      queue<pair<TreeNode*,long long>>q;

      q.push({root,0});

       long long maxwidth = 0;
      while(!q.empty()){
         
         int size = q.size();
        long  long minIndex = q.front().second;
        

        for(int  i  = 0; i<size; i++){
         
         long long currIndex = q.front().second - minIndex;

         TreeNode * temp = q.front().first;
         q.pop();


         if(i == 0){
            leftIndex =  currIndex;
         }

         if(i == size-1){

        rightIndex = currIndex;

         }

         if(temp -> left){
            q.push({temp -> left,2*currIndex+1});
         }

         if(temp -> right){
            q.push({temp -> right,2*currIndex+2});
         }

        }
          

          maxwidth = max(maxwidth,rightIndex - leftIndex + 1);
      }

         
     return maxwidth;
    }
};
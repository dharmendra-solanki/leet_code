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
    TreeNode* f(vector<int>&inorder ,int is , int ie , vector<int>& postorder , int ps , int pe, map<int,int> &mpp){
        if(ps > pe || is > ie){
            return NULL;
        }

        TreeNode* root = new TreeNode(postorder[pe]);
        int inRoot = mpp[postorder[pe]];
        int numLeft = inRoot - is;

        root->left = f(inorder ,is , inRoot - 1 , postorder , ps , ps + numLeft -1 , mpp);

        root->right = f(inorder ,inRoot+1 , ie , postorder , ps + numLeft , pe-1, mpp);

        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        if(inorder.size() != postorder.size()) return NULL;
        map<int,int> inMap;
        
        for(int i=0; i<inorder.size(); i++){
            inMap[inorder[i]] = i;
        }
        TreeNode* root = f(inorder , 0 , inorder.size()-1 ,postorder , 0 , postorder.size()-1 , inMap);

        return root;
    }
};
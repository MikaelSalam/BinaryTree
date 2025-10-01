#include <iostream>
#include <string>

struct BinaryTreeNode {
       
       string data;
       BinaryTreeNode* left;
       BinaryTreeNode* right;
    
       BinaryTreeNode(const string& value) {
       data = value;
       left = nullptr;
       right = nullptr;
       }
};

void inOrder(BinaryTreeNode* root) {
      
     if(root == nullptr) {
        return;
     }
     
     inOrder(root->left);
     cout << root->data << " ";
     inOrder(root->right);
}

void preOrder(BinaryTreeNode* root) {
     
     if(root == nullptr) {
        return;
     }
      
     cout << root->data << " ";
     preOrder(root->left);
     preOrder(root->right);
}

void postOrder(BinaryTreeNode* root) {
    
     if(root == nullptr) {
       return;
     }

     postOrder(root->left);
     postOrder(root->right);
     cout << root->data << " ";
}

void levelOrder(BinaryTreeNode* root) {
     
     if(root == nullptr) {
       return;
     }

     queue<BinaryTreeNode*> q;
     q.push(root);
     while(!q.empty()) {
          BinaryTreeNode* current = q.front();
          q.pop();
          cout << current->data << " ";
          if (current->left) q.push(current->left);
          if (current->right) q.push(current->right);
     }
}

void freeTree(BinaryTreeNode* root) {
      
     if(!root) return;
     freeTree(root->left);
     freeTree(root->right);
     delete root;
}
int main() {



    return 0;
}

class BST {
 public:
  int value;
  BST* left;
  BST* right;

  BST(int val);
  BST& insert(int val);
};
//Iterative approach.
/*
int findClosestValueInBst(BST* tree, int target) {
  BST* current = tree;
  int closest = tree->value;
  while(current != NULL)
  {
      if(abs(target - closest) > abs(current->value - target))
        closest = current->value;
      if(target < current->value)
        current = current->left;
      else if(target > current->value)
        current = current->right;
      else
        break;
  }
  return closest;
}*/
//Recursive approach
void findClosestValueInBstHelper(BST *tree, int target,int& result)
{
     if(tree==NULL) return;
     int value=tree->value;
       cout<<"Value: " << value;
     if(abs(target-result)>abs(target-value))
       result=value;
   
     if(target<value)
       findClosestValueInBstHelper(tree->left,target,result);
     else if(target>value)
       findClosestValueInBstHelper(tree->right,target,result);
     else
       return;
}

int findClosestValueInBst(BST *tree, int target) {

  int result=tree->value;
  findClosestValueInBstHelper(tree,target,result);
  return result;
}

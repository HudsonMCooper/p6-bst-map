#include "BinarySearchTree.hpp"
#include "unit_test_framework.hpp"
#include <sstream>


TEST(test_size) {
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(8);
    tree.insert(11);

    ASSERT_EQUAL(3, tree.size());
}

TEST(test_empty) {
    BinarySearchTree<int> tree;

    ASSERT_EQUAL(true, tree.empty());
}

TEST(test_pretravers) {
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(8);
    tree.insert(11);

    std::ostringstream output; 
    tree.traverse_inorder(output);

    ASSERT_EQUAL(output.str(), "8 10 11 ");
}

TEST(test_intravers) {
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(8);
    tree.insert(11);

    std::ostringstream output; 
    tree.traverse_inorder(output);

    ASSERT_EQUAL(output.str(), "8 10 11 ");
}

TEST(test_height) {
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(7);
    tree.insert(12);
    tree.insert(8);
    tree.insert(6);
    tree.insert(11);
    tree.insert(13);

    ASSERT_EQUAL(3, tree.height());
}

TEST(test_find_node) {
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(7);
    tree.insert(12);
    tree.insert(8);
    tree.insert(6);
    tree.insert(11);
    tree.insert(13);

    ASSERT_EQUAL(11, *tree.find(11));
    ASSERT_EQUAL(tree.end(), tree.find(99));
}

TEST(test_max) {
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(7);
    tree.insert(12);
    tree.insert(8);
    tree.insert(6);
    tree.insert(11);
    tree.insert(13);

    ASSERT_EQUAL(13, *tree.max_element());
}

TEST(test_min) {
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(7);
    tree.insert(12);
    tree.insert(8);
    tree.insert(6);
    tree.insert(11);
    tree.insert(13);

    ASSERT_EQUAL(6, *tree.min_element());
}

TEST(test_sorting_in_true) {
    BinarySearchTree<int> tree;
    tree.insert(10);
    tree.insert(7);
    tree.insert(12);
    tree.insert(8);
    tree.insert(6);
    tree.insert(11);
    tree.insert(13);

    ASSERT_TRUE(tree.check_sorting_invariant());
}

TEST(test_sorting_in_false) {
    BinarySearchTree<int> tree;
    tree.insert(2);
    tree.insert(3);
    tree.insert(1);

    auto it = tree.find(1);
    *it = 10; 


    ASSERT_FALSE(tree.check_sorting_invariant());
}

TEST(test_copy) {
    BinarySearchTree<int> tree;
    tree.insert(2);
    tree.insert(3);
    tree.insert(1);

    BinarySearchTree<int> B(tree);

    auto one_tree = tree.find(1);
    auto two_tree = tree.find(2);
    auto three_tree = tree.find(3);
    auto one_B = B.find(1);
    auto two_B = B.find(2);
    auto three_B = B.find(3);

    ASSERT_EQUAL(B.height(), tree.height());
    ASSERT_EQUAL(B.size(), tree.size());

    ASSERT_EQUAL(*one_tree, *one_B);
    ASSERT_EQUAL(*two_B, *two_tree);
    ASSERT_EQUAL(*three_B, *three_tree);
}

TEST(test_emtpy_copy) {
    BinarySearchTree<int> tree;

    BinarySearchTree<int> B(tree);

    ASSERT_EQUAL(B.size(), 0);
    ASSERT_TRUE(B.empty());
}



TEST_MAIN()

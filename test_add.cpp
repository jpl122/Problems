#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "add.hpp"

// GIVEN TEST CASE
TEST_CASE("Test add", "[Add]")
{
  Add<int> a;
  REQUIRE(a.call(1, 2) == 3);
}

// NEW TEST CASES
// long test case
TEST_CASE("Test add with long", "[Add]")
{
  Add<long> a;
  REQUIRE(a.call(100000L, 200000L) == 300000L); // L signifies long literal
}

// double test case
TEST_CASE("Test add with double", "[Add]")
{
  Add<double> a;
  REQUIRE((a.call(1.5, 2.5) - 4.0) <= 0.001); // using a threshold to aproximate double and float values
}

// char test case
TEST_CASE("Test add with char", "[Add]")
{
  Add<char> a;
  char b;
  b = a.call('2','3'); // '2' is 50 and '3' is 51 in ASCII
  REQUIRE(a.call('2', '3') == 'e'); // 'e' is 101 in ASCII
}

// string test case
TEST_CASE("Test add with string", "[Add]")
{
  Add<std::string> a;
  REQUIRE(a.call(std::string("2"), std::string("3")) == "23"); // string add operator concatenates strings
}

//bool test case
TEST_CASE("Test add with bool", "[Add]"){
  Add<bool> a;
  REQUIRE(a.call(true, true) == true); // for bools, + operator acts an an or statement (1 or 1 is 1 [true])
}

// ADDITIONAL QUESTIONS
//
// 1. the float type remains untested. We also havnt tested with negative numbers, zeros, or custom classes.
//
// 2. We do not need to overload any operators in the Add class because all the types have a default + operator.
//    we would need to overload the + operator if we were adding instances of a custom class that did not have a 
//    + operator defined. 


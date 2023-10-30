#define BOOST_TEST_DYN_LINK //define the dynamic boost test module, not needed for static
#define BOOST_TEST_MODULE SqrTestModule //define the boost test module with name SqrTestModule

//#include <boost/test/included/unit_test.hpp> //include the framework to use the static boost test module
#include <boost/test/unit_test.hpp> //the required framework to use the dynamic boost test module

#include "sqr.h" //includes sqr.h to be able to use the sqr function

BOOST_AUTO_TEST_CASE( squaringSmallNumber ) //the name of the test
{
   BOOST_CHECK_EQUAL( sqr(7) , 49 ); //checks if sqr(7) equals 49
}


BOOST_AUTO_TEST_CASE( squaringNegativeNumber )
{
   BOOST_CHECK_EQUAL( sqr(-3) , 9 );
}

BOOST_AUTO_TEST_CASE( squaringZero )
{
   BOOST_CHECK_EQUAL( sqr(0) , 0 );
}

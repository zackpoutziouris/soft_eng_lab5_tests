//define the dynamic boost test module, not needed for static
#define BOOST_TEST_DYN_LINK

//definig boost test module with name SqrTestModule needed for both static and dynamic linking
#define BOOST_TEST_MODULE SqrTestModule

//static boost test module (1 or the other not both)
//g++ [.cpp files] -o [executable name]
//static is much slower to compile

//#include <boost/test/included/unit_test.hpp>

//dynamic boost test module (1 or the other not both)
//g++ [.cpp files] -lboost_unit_test_framework] -o [executable name]
//dynamic linking is much faster to compile


//log levels defined at runtime: ./a.out --log_level_success

#include <boost/test/unit_test.hpp>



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


BOOST_AUTO_TEST_CASE( string_to_int )
{
  // This macro checks that an exception is thrown when the code is executed,
  // and that the exception is of the specified type.
  BOOST_CHECK_THROW( std::stoi("*?!£#") , std::invalid_argument );

  // This macro checks that no exceptions are thrown when the code is executed.
  BOOST_CHECK_NO_THROW( std::stoi("35") );
}


BOOST_AUTO_TEST_CASE( unsigned_integer_overflow )
{
  unsigned int n = 0;
  --n;

  // This macro checks that the result is 'true'.
  BOOST_CHECK( n > 0 );

  // This is a better macro for checking 'greater than'.
  BOOST_CHECK_GT( n , 0 );
}

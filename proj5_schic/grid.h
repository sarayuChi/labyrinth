//-------------------------------------------------
// TODO:  Write file header.
//-------------------------------------------------
//Grid.h
//This file defines the grid class,
//a two dimensional structure that stores elements.
//It supports dynamic memory allocation, copying, assignment, 
//and overloaded operators

//-------------------------------------------------
// TODO:  Update the member function comments in 
//        your own style.
//-------------------------------------------------

#pragma once

#include <iostream>
#include <exception>
#include <stdexcept>
#include <algorithm>

using namespace std;

template<typename T>
class Grid {
private:
  struct ROW {
    T*  Cols;     // array of column elements
    size_t NumCols;  // total # of columns (0..NumCols-1)
  };

  ROW* Rows;     // array of ROWs
  size_t  NumRows;  // total # of rows (0..NumRows-1)
    
public:
  //
  // default constructor:
  //
  // Called automatically by to construct a 4x4 Grid. 
  // All elements initialized to default value of T.
  //
  Grid() {
    Rows = new ROW[4];  // 4 rows
    NumRows = 4;

    // initialize each row to have 4 columns:
    for (size_t r = 0; r < NumRows; ++r) {
      Rows[r].Cols = new T[4];
      Rows[r].NumCols = 4;

      // initialize the elements to their default value:
      for (size_t c = 0; c < Rows[r].NumCols; ++c) {
        Rows[r].Cols[c] = T();  // default value for type T:
      }
    }
  }

  //
  // parameterized constructor:
  //
  // Called automatically to construct a Grid 
  // with R rows, where each row has C columns. 
  // All elements initialized to default value of T.
  //
  Grid(size_t R, size_t C) {
    //-------------------------------------------------
    // TODO:  Write this parameterized constructor.
    //-------------------------------------------------
    Rows = new ROW[R];
    NumRows = R;

    for(size_t r = 0; r<NumRows;r++){
        Rows[r].Cols = new T[C];
        Rows[r].NumCols = C;
    }
    //Allocates array of R rows
    //Allocates array of C elements for each row
  }
    
  //
  // destructor:
  //
  // Called automatically to free memory for this Grid.
  //
  virtual ~Grid() {

      //-------------------------------------------------
      // TODO:  Write this destructor.
      //-------------------------------------------------
    for(size_t r = 0; r<NumRows;r++){
        delete[] Rows[r].Cols;
    }
    delete[] Rows;

    //deletes individual rows before deleting entire array

  }


  //
  // copy constructor:
  //
  // Called automatically to construct a Grid that contains a
  // copy of an existing Grid.  Example: this occurs when passing
  // Grid as a parameter by value
  //
  //   void somefunction(Grid<int> G2)  <--- G2 is a copy:
  //   { ... }
  //
  Grid(const Grid<T>& other) {
      
      //-------------------------------------------------
      // TODO:  Write this copy constructor.
      //-------------------------------------------------

      NumRows = other.NumRows;
      Rows = new ROW[NumRows];

      for(size_t r = 0; r<NumRows;r++){
        Rows[r].NumCols = other.Rows[r].NumCols;
        Rows[r].Cols = new T[Rows[r].NumCols];

        for(size_t c = 0; c < Rows[r].NumCols;c++){
          Rows[r].Cols[c] = other.Rows[r].Cols[c]; 
        }
      }

  
  }
    
  //
  // copy operator=
  //
  // Called when one Grid is assigned into another, i.e. this = other;
  //
  Grid& operator=(const Grid& other) {
      
      
      //-------------------------------------------------
      // TODO:  Write this copy operator.
      //-------------------------------------------------
      if(this == &other){
        return *this;
      }

      Grid<T> temp(other);

      swap(Rows,temp.Rows);
      swap(NumRows,temp.NumRows);
    return *this;  // TODO: update this, it is only here so code compiles.
      
  }

  //
  // numrows
  //
  // Returns the # of rows in the Grid.  
  // The indices for these rows are 0..numrows-1.
  //
  size_t numrows() const {
      
    //-------------------------------------------------
    // TODO:  Write this function.
    //-------------------------------------------------
        
    return NumRows;  // TODO:  update this, it is only here so code compiles.
  }
  

  //
  // numcols
  //
  // Returns the # of columns in row r.  
  // The indices for these columns are 0..numcols-1.  
  // For now, each row has the same number of columns.
  //
  size_t numcols(size_t r) const {
      
      //-------------------------------------------------
      // TODO:  Write this function.
      //-------------------------------------------------
      if(r>= NumRows){
        throw out_of_range("Invalid row");
      }
      
      return Rows[r].NumCols;  // TODO: update this, it is only here so code compiles.

  }


  //
  // size
  //
  // Returns the total # of elements in the Grid.
  //
  size_t size() const {
      
      //-------------------------------------------------
      // TODO:  Write this function.
      //-------------------------------------------------
      size_t tot = 0;

      for(size_t r = 0; r<NumRows;r++){
        tot+=Rows[r].NumCols;
      }
      
      return tot;  // TODO: update this, it is only here so code compiles.
  }


  //
  // ()
  //
  // Returns a reference to the element at location (r, c);
  // this allows you to access or assign the element:
  //
  //    grid(r, c) = ...
  //    cout << grid(r, c) << endl;
  //
  T& operator()(size_t r, size_t c) {
      
      
    
      //-------------------------------------------------
      // TODO:  Write the parentheses overloaded operator
      //-------------------------------------------------
      if(r>=NumRows || c >= Rows[r].NumCols){
        throw out_of_range("Invalid grid position");
      }


      return Rows[r].Cols[c];  // TODO: update this, it is only here so code compiles.
  }

  //
  // _output
  //
  // Outputs the contents of the grid; for debugging purposes.  
  // This is not tested.
  //
  void _output() {

      //-------------------------------------------------
      // TODO:  Write this function.
      //-------------------------------------------------

      for(size_t r = 0;r<NumRows;r++){
        for(size_t c = 0; c<Rows[r].NumCols;c++){
          cout << Rows[r].Cols[c] << " ";
        }
      }
      
      cout << endl;
  }

};

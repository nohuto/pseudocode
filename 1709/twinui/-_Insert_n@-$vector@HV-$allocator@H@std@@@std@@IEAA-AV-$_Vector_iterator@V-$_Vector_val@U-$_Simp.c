/*
 * XREFs of ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x1802A1404
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180293ABC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180293B50 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180293BE4 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *__fastcall std::vector<int>::_Insert_n(
        std::vector<int> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > > _Where,
        unsigned __int64 _Count,
        int *_Val)
{
  int *Ptr; // rsi
  signed __int64 v8; // r12
  int *Mylast; // r15
  __int64 v10; // r15
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rdi
  __int64 v15; // r15
  char *v16; // rdx
  unsigned __int64 j; // rcx
  __int64 v18; // rbx
  unsigned __int64 v19; // r8
  int v20; // r15d
  int *v22; // rdi
  __int64 v23; // rbx
  __int64 i; // rcx
  int *v25; // rdx
  unsigned __int64 v26; // rcx
  int *v27; // rdi
  int v28; // r13d
  unsigned __int64 v29; // rbx
  int *v30; // rax
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *v31; // rax
  void *v32; // [rsp+60h] [rbp+8h]

  Ptr = _Where._Ptr;
  v8 = _Where._Ptr - this->_Myfirst;
  if ( _Count )
  {
    Mylast = this->_Mylast;
    if ( this->_Myend - Mylast >= _Count )
    {
      v19 = Mylast - _Where._Ptr;
      if ( v19 >= _Count )
      {
        v28 = *_Val;
        v29 = 4 * _Count;
        this->_Mylast = (int *)((char *)memmove(this->_Mylast, &Mylast[-_Count], 4 * _Count) + 4 * _Count);
        memmove(
          &Mylast[-(&Mylast[v29 / 0xFFFFFFFFFFFFFFFCuLL] - Ptr)],
          Ptr,
          4 * (&Mylast[v29 / 0xFFFFFFFFFFFFFFFCuLL] - Ptr));
        v30 = &Ptr[v29 / 4];
        while ( Ptr != v30 )
          *Ptr++ = v28;
      }
      else
      {
        v20 = *_Val;
        memmove(&Ptr[_Count], Ptr, 4 * v19);
        try
        {
          v22 = this->_Mylast;
          v23 = _Count - (v22 - Ptr);
          if ( v23 )
          {
            for ( i = v23; i; --i )
              *v22++ = v20;
          }
        }
        catch ( ... )
        {
          throw;
        }
        v25 = this->_Mylast;
        this->_Mylast = &v25[_Count];
        v26 = (unsigned __int64)((char *)v25 - (char *)Ptr + 3) >> 2;
        if ( Ptr > v25 )
          v26 = 0LL;
        if ( v26 )
        {
          v27 = Ptr;
          while ( v26 )
          {
            *v27++ = v20;
            --v26;
          }
        }
      }
    }
    else
    {
      v10 = Mylast - this->_Myfirst;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < _Count )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + _Count;
      v12 = this->_Myend - this->_Myfirst;
      v13 = 0LL;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v32 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11), (v32 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      v15 = Ptr - this->_Myfirst;
      try
      {
        v16 = &v14[4 * v15];
        for ( j = _Count; j; --j )
        {
          *(_DWORD *)v16 = *_Val;
          v16 += 4;
        }
        memmove(v14, this->_Myfirst, ((char *)Ptr - (char *)this->_Myfirst) & 0xFFFFFFFFFFFFFFFCuLL);
        memmove(&v14[4 * v15 + 4 * _Count], Ptr, ((char *)this->_Mylast - (char *)Ptr) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      catch ( ... )
      {
        operator delete(v32);
        throw;
      }
      v18 = this->_Mylast - this->_Myfirst + _Count;
      if ( this->_Myfirst )
        operator delete(this->_Myfirst);
      this->_Myend = (int *)&v14[4 * v11];
      this->_Mylast = (int *)&v14[4 * v18];
      this->_Myfirst = (int *)v14;
    }
  }
  v31 = result;
  result->_Ptr = &this->_Myfirst[v8];
  return v31;
}

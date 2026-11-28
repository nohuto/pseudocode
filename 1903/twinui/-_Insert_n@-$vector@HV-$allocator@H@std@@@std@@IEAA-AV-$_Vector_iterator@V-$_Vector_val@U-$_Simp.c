/*
 * XREFs of ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x180296388
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802887D4 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180288870 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18028890C (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *__fastcall std::vector<int>::_Insert_n(
        std::vector<int> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > > _Where,
        unsigned __int64 _Count,
        int *_Val)
{
  signed __int64 v8; // r13
  int *Mylast; // r15
  __int64 v10; // r15
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rdi
  int *Myfirst; // rdx
  signed __int64 v16; // r15
  char *v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rsi
  unsigned __int64 v20; // r8
  int v21; // r15d
  int *v23; // rdi
  __int64 v24; // rsi
  __int64 i; // rcx
  int *v26; // rdx
  unsigned __int64 v27; // rcx
  int v28; // eax
  int v29; // r12d
  unsigned __int64 v30; // rsi
  int *Ptr; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *v32; // rax
  void *v33; // [rsp+60h] [rbp+8h]

  v8 = _Where._Ptr - this->_Myfirst;
  if ( !_Count )
    goto LABEL_36;
  Mylast = this->_Mylast;
  if ( this->_Myend - Mylast < _Count )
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
    v33 = 0LL;
    if ( v11 )
    {
      if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11), (v33 = v14) == 0LL) )
        std::_Xbad_alloc();
    }
    Myfirst = this->_Myfirst;
    v16 = _Where._Ptr - this->_Myfirst;
    try
    {
      v17 = &v14[4 * v16];
      v18 = _Count;
      if ( _Count )
      {
        do
        {
          *(_DWORD *)v17 = *_Val;
          v17 += 4;
          --v18;
        }
        while ( v18 );
        Myfirst = this->_Myfirst;
      }
      memmove_0(v14, Myfirst, ((char *)_Where._Ptr - (char *)Myfirst) & 0xFFFFFFFFFFFFFFFCuLL);
      memmove_0(
        &v14[4 * v16 + 4 * _Count],
        _Where._Ptr,
        ((char *)this->_Mylast - (char *)_Where._Ptr) & 0xFFFFFFFFFFFFFFFCuLL);
      v19 = this->_Mylast - this->_Myfirst + _Count;
      if ( this->_Myfirst )
        operator delete(this->_Myfirst);
      this->_Myend = (int *)&v14[4 * v11];
      this->_Mylast = (int *)&v14[4 * v19];
      this->_Myfirst = (int *)v14;
    }
    catch ( ... )
    {
      operator delete(v33);
      throw;
    }
    goto LABEL_36;
  }
  v20 = Mylast - _Where._Ptr;
  if ( v20 >= _Count )
  {
    v29 = *_Val;
    v30 = 4 * _Count;
    this->_Mylast = (int *)((char *)memmove_0(this->_Mylast, &Mylast[-_Count], 4 * _Count) + 4 * _Count);
    memmove_0(
      &Mylast[-(&Mylast[v30 / 0xFFFFFFFFFFFFFFFCuLL] - _Where._Ptr)],
      _Where._Ptr,
      4 * (&Mylast[v30 / 0xFFFFFFFFFFFFFFFCuLL] - _Where._Ptr));
    v27 = (v30 + 3) >> 2;
    if ( _Where._Ptr > &_Where._Ptr[v30 / 4] )
      v27 = 0LL;
    if ( v27 )
    {
      v28 = v29;
LABEL_33:
      Ptr = _Where._Ptr;
      while ( v27 )
      {
        *Ptr++ = v28;
        --v27;
      }
    }
  }
  else
  {
    v21 = *_Val;
    memmove_0(&_Where._Ptr[_Count], _Where._Ptr, 4 * v20);
    v23 = this->_Mylast;
    v24 = _Count - (v23 - _Where._Ptr);
    if ( v24 )
    {
      for ( i = v24; i; --i )
        *v23++ = v21;
    }
    v26 = this->_Mylast;
    this->_Mylast = &v26[_Count];
    v27 = (unsigned __int64)((char *)v26 - (char *)_Where._Ptr + 3) >> 2;
    if ( _Where._Ptr > v26 )
      v27 = 0LL;
    if ( v27 )
    {
      v28 = v21;
      goto LABEL_33;
    }
  }
LABEL_36:
  v32 = result;
  result->_Ptr = &this->_Myfirst[v8];
  return v32;
}

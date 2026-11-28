/*
 * XREFs of ?_Reallocate@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x180026FF8
 * Callers:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x180026F7C (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUtagRECT@@PEAU1@V?$allocator@UtagRECT@@@std@@U1@@std@@YAPEAUtagRECT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagRECT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800270B0 (--$_Uninit_move@PEAUtagRECT@@PEAU1@V-$allocator@UtagRECT@@@std@@U1@@std@@YAPEAUtagRECT@@PEAU1@00.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<tagRECT>::_Reallocate(
        std::vector<tagRECT> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<tagRECT> > *a4)
{
  tagRECT *v6; // rdi
  signed __int64 v7; // rsi
  tagRECT *v8; // [rsp+20h] [rbp-28h]
  std::_Nonscalar_ptr_iterator_tag v9; // [rsp+28h] [rbp-20h]
  tagRECT *v10; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v10 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0xFFFFFFFFFFFFFFFLL || (v6 = (tagRECT *)operator new(16 * _Count), (v10 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<tagRECT *,tagRECT *,std::allocator<tagRECT>,tagRECT>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v8,
      v9);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v7 = (char *)this->_Mylast - (char *)this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = &v6[_Count];
  this->_Mylast = (tagRECT *)((char *)v6 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
  this->_Myfirst = v6;
}

/*
 * XREFs of ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180285D04
 * Callers:
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180285FB0 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall std::vector<unsigned char>::_Reallocate(std::vector<unsigned char> *this, size_t _Count)
{
  char *v4; // rbx
  signed __int64 v5; // r14
  void *v6; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( _Count )
  {
    v4 = (char *)operator new(_Count);
    v6 = v4;
    if ( !v4 )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, this->_Myfirst, this->_Mylast - this->_Myfirst);
    v5 = this->_Mylast - this->_Myfirst;
    if ( this->_Myfirst )
      operator delete(this->_Myfirst);
    this->_Myend = (unsigned __int8 *)&v4[_Count];
    this->_Mylast = (unsigned __int8 *)&v4[v5];
    this->_Myfirst = (unsigned __int8 *)v4;
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
}

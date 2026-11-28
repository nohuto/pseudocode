/*
 * XREFs of ?_Reserve@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x180335CDC
 * Callers:
 *     ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x180339D54 (-push_back@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z @ 0x1803356EC (-_Reallocate@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<HWND__ *>::_Reserve(std::vector<HWND__ *> *this, unsigned __int64 _Count)
{
  HWND__ **Mylast; // rdx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  Mylast = this->_Mylast;
  if ( !(this->_Myend - Mylast) )
  {
    v4 = Mylast - this->_Myfirst;
    if ( v4 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = this->_Myend - this->_Myfirst;
    v7 = 0LL;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    std::vector<HWND__ *>::_Reallocate(this, v5);
  }
}

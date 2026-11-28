/*
 * XREFs of ?_Reserve@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x180030E94
 * Callers:
 *     ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x18007A3B0 (-AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x180030F10 (-_Reallocate@-$vector@PEAVCTrackedWindow@@V-$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::vector<CTrackedWindow *>::_Reserve(std::vector<CTrackedWindow *> *this, unsigned __int64 _Count)
{
  CTrackedWindow **Mylast; // rdx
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
    std::vector<CTrackedWindow *>::_Reallocate(this, v5);
  }
}

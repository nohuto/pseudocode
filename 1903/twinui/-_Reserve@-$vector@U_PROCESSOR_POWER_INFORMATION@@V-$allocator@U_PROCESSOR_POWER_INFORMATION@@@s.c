/*
 * XREFs of ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x18025848C
 * Callers:
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x18025A150 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x180258074 (-_Reallocate@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@.c)
 */

void __fastcall std::vector<_PROCESSOR_POWER_INFORMATION>::_Reserve(
        std::vector<_PROCESSOR_POWER_INFORMATION> *this,
        unsigned __int64 _Count)
{
  _PROCESSOR_POWER_INFORMATION *Myend; // rcx
  _PROCESSOR_POWER_INFORMATION *Mylast; // r9
  signed __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  std::_Wrap_alloc<std::allocator<_PROCESSOR_POWER_INFORMATION> > *v11; // r9

  Myend = this->_Myend;
  Mylast = this->_Mylast;
  if ( Myend - Mylast < _Count )
  {
    v6 = Mylast - this->_Myfirst;
    if ( 0xAAAAAAAAAAAAAAALL - v6 < _Count )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + _Count;
    v8 = (unsigned __int128)(((char *)Myend - (char *)this->_Myfirst) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v9 = 0LL;
    v10 = ((unsigned __int64)v8 >> 63) + (v8 >> 2);
    v11 = (std::_Wrap_alloc<std::allocator<_PROCESSOR_POWER_INFORMATION> > *)(0xAAAAAAAAAAAAAAALL - (v10 >> 1));
    if ( (unsigned __int64)v11 >= v10 )
      v9 = v10 + (v10 >> 1);
    if ( v9 >= v7 )
      v7 = v9;
    std::vector<_PROCESSOR_POWER_INFORMATION>::_Reallocate(this, v7, v7, v11);
  }
}

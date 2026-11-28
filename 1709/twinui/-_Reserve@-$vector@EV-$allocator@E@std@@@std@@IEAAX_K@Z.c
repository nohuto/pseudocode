/*
 * XREFs of ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180088394
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180088428 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1800882F4 (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::vector<unsigned char>::_Reserve(std::vector<unsigned char> *this, unsigned __int8 *_Count)
{
  unsigned __int8 *Mylast; // rdx
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8

  Mylast = this->_Mylast;
  if ( (unsigned __int8 *)(this->_Myend - Mylast) < _Count )
  {
    if ( (unsigned __int8 *)(this->_Myfirst - Mylast - 1) < _Count )
      std::_Xlength_error("vector<T> too long");
    v4 = this->_Myend - this->_Myfirst;
    v5 = (unsigned __int64)&_Count[Mylast - this->_Myfirst];
    v6 = 0LL;
    if ( ~(v4 >> 1) >= v4 )
      v6 = v4 + (v4 >> 1);
    if ( v6 >= v5 )
      v5 = v6;
    std::vector<unsigned char>::_Reallocate(this, v5);
  }
}

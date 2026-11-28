/*
 * XREFs of ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180285FB0
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180286E30 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180285D04 (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<unsigned char>::_Reserve(std::vector<unsigned char> *this, unsigned __int8 *_Count)
{
  unsigned __int8 *Myend; // r10
  unsigned __int8 *Mylast; // rcx
  size_t v5; // r8
  unsigned __int64 v6; // r10
  size_t v7; // rdx

  Myend = this->_Myend;
  Mylast = this->_Mylast;
  if ( Myend - Mylast < (unsigned __int64)_Count )
  {
    if ( (unsigned __int8 *)(this->_Myfirst - Mylast - 1) < _Count )
      std::_Xlength_error("vector<T> too long");
    v5 = 0LL;
    v6 = Myend - this->_Myfirst;
    v7 = (size_t)&_Count[Mylast - this->_Myfirst];
    if ( ~(v6 >> 1) >= v6 )
      v5 = v6 + (v6 >> 1);
    if ( v5 >= v7 )
      v7 = v5;
    std::vector<unsigned char>::_Reallocate(this, v7);
  }
}

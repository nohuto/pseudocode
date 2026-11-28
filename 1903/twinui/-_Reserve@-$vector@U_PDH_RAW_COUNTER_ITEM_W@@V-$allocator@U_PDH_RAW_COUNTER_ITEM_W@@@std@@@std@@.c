/*
 * XREFs of ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x1802583C8
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18025A04C (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x180257F68 (-_Reallocate@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@st.c)
 */

void __fastcall std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reserve(
        std::vector<_PDH_RAW_COUNTER_ITEM_W> *this,
        unsigned __int64 _Count)
{
  _PDH_RAW_COUNTER_ITEM_W *Myend; // rcx
  _PDH_RAW_COUNTER_ITEM_W *Mylast; // r9
  signed __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  std::_Wrap_alloc<std::allocator<_PDH_RAW_COUNTER_ITEM_W> > *v11; // r9

  Myend = this->_Myend;
  Mylast = this->_Mylast;
  if ( Myend - Mylast < _Count )
  {
    v6 = Mylast - this->_Myfirst;
    if ( 0x555555555555555LL - v6 < _Count )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + _Count;
    v8 = (unsigned __int128)(((char *)Myend - (char *)this->_Myfirst) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v9 = 0LL;
    v10 = ((unsigned __int64)v8 >> 63) + (v8 >> 3);
    v11 = (std::_Wrap_alloc<std::allocator<_PDH_RAW_COUNTER_ITEM_W> > *)(0x555555555555555LL - (v10 >> 1));
    if ( (unsigned __int64)v11 >= v10 )
      v9 = v10 + (v10 >> 1);
    if ( v9 >= v7 )
      v7 = v9;
    std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reallocate(this, v7, v7, v11);
  }
}

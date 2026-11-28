/*
 * XREFs of ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x180257F68
 * Callers:
 *     ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x1802583C8 (-_Reserve@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAPEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B378 (--$_Uninit_move@PEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@.c)
 */

void __fastcall std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reallocate(
        std::vector<_PDH_RAW_COUNTER_ITEM_W> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<_PDH_RAW_COUNTER_ITEM_W> > *a4)
{
  _PDH_RAW_COUNTER_ITEM_W *v6; // rbx
  signed __int64 v7; // r14
  _PDH_RAW_COUNTER_ITEM_W *v8; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v8 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x555555555555555LL || (v6 = (_PDH_RAW_COUNTER_ITEM_W *)operator new(48 * _Count), (v8 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<_PDH_RAW_COUNTER_ITEM_W *,_PDH_RAW_COUNTER_ITEM_W *,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v7 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v7];
  this->_Myfirst = v6;
}

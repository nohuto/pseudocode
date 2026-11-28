/*
 * XREFs of ??$_Uninit_move@PEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAPEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B378
 * Callers:
 *     ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x180257F68 (-_Reallocate@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@st.c)
 * Callees:
 *     <none>
 */

_PDH_RAW_COUNTER_ITEM_W *__fastcall std::_Uninit_move<_PDH_RAW_COUNTER_ITEM_W *,_PDH_RAW_COUNTER_ITEM_W *,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
        _PDH_RAW_COUNTER_ITEM_W *_First,
        _PDH_RAW_COUNTER_ITEM_W *_Last,
        _PDH_RAW_COUNTER_ITEM_W *_Dest,
        std::_Wrap_alloc<std::allocator<_PDH_RAW_COUNTER_ITEM_W> > *a4)
{
  __int64 *p_FirstValue; // r9
  __int64 *v5; // rcx

  if ( _First != _Last )
  {
    p_FirstValue = &_Dest->RawValue.FirstValue;
    v5 = &_First->RawValue.FirstValue;
    do
    {
      _Dest->szName = (wchar_t *)*(v5 - 3);
      *((_DWORD *)p_FirstValue - 4) = *((_DWORD *)v5 - 4);
      *(__int64 *)((char *)p_FirstValue - 12) = *(__int64 *)((char *)v5 - 12);
      *p_FirstValue = *v5;
      p_FirstValue[1] = v5[1];
      *((_DWORD *)p_FirstValue + 4) = *((_DWORD *)v5 + 4);
      ++_Dest;
      p_FirstValue += 6;
      v5 += 6;
    }
    while ( v5 - 3 != (__int64 *)_Last );
  }
  return _Dest;
}

/*
 * XREFs of ??$_Uninit_move@PEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAPEAU_PDH_RAW_COUNTER_ITEM_W@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18022DEFC
 * Callers:
 *     ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x18023D288 (-_Reallocate@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@st.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<_PDH_RAW_COUNTER_ITEM_W *,_PDH_RAW_COUNTER_ITEM_W *,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r9
  __int64 v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a3 + 3;
    v4 = a1 + 24;
    do
    {
      *a3 = *(_QWORD *)(v4 - 24);
      *((_DWORD *)v3 - 4) = *(_DWORD *)(v4 - 16);
      *(_QWORD *)((char *)v3 - 12) = *(_QWORD *)(v4 - 12);
      *v3 = *(_QWORD *)v4;
      v3[1] = *(_QWORD *)(v4 + 8);
      *((_DWORD *)v3 + 4) = *(_DWORD *)(v4 + 16);
      a3 += 6;
      v3 += 6;
      v4 += 48LL;
    }
    while ( v4 - 24 != a2 );
  }
  return a3;
}

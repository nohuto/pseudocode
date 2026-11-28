/*
 * XREFs of ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x18023D7F8
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18023FA30 (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x18023D288 (-_Reallocate@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@st.c)
 */

_QWORD *__fastcall std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  _QWORD *result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx

  v4 = a1[2];
  v5 = a1[1];
  result = (_QWORD *)((unsigned __int64)((unsigned __int128)((v4 - v5) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
  if ( (v4 - v5) / 48 < a2 )
  {
    v7 = (v5 - *a1) / 48;
    if ( 0x555555555555555LL - v7 < a2 )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + a2;
    v9 = (unsigned __int128)((v4 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v10 = 0LL;
    v11 = ((unsigned __int64)v9 >> 63) + (v9 >> 3);
    if ( 0x555555555555555LL - (v11 >> 1) >= v11 )
      v10 = v11 + (v11 >> 1);
    if ( v10 >= v8 )
      v8 = v10;
    return std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reallocate(a1, v8);
  }
  return result;
}

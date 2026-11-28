/*
 * XREFs of ?_Reserve@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1801FB814
 * Callers:
 *     ?push_back@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAXAEBUSELECTED_INPUT_METHOD_DATA@@@Z @ 0x1801FB8D4 (-push_back@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018FDC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1801FB714 (-_Reallocate@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@st.c)
 */

unsigned __int64 __fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Reserve(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  v2 = a1[2];
  v3 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((v2 - v3) * (__int128)0xBFA02FE80BFA03LL) >> 64) >> 63;
  if ( !((v2 - v3) / 684) )
  {
    v5 = (v3 - *a1) / 684;
    if ( v5 == 0x5FD017F405FD01LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)((v2 - *a1) * (__int128)0xBFA02FE80BFA03LL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 1);
    if ( 0x5FD017F405FD01LL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<SELECTED_INPUT_METHOD_DATA>::_Reallocate(a1, v6);
  }
  return result;
}

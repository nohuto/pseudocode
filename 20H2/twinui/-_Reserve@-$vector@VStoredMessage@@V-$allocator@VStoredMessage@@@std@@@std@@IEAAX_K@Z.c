/*
 * XREFs of ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803B7590
 * Callers:
 *     ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMessage@@@Z @ 0x1803B7828 (-push_back@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMe.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B7BE8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803B73DC (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<StoredMessage>::_Reserve(__int64 *a1)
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
  result = (unsigned __int64)((unsigned __int128)((v2 - v3) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( !((v2 - v3) / 40) )
  {
    v5 = (v3 - *a1) / 40;
    if ( v5 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)((v2 - *a1) * (__int128)0x6666666666666667LL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 4);
    if ( 0x666666666666666LL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<StoredMessage>::_Reallocate(a1, v6);
  }
  return result;
}

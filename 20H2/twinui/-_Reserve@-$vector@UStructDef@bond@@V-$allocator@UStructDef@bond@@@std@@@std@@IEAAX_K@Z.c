/*
 * XREFs of ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180065610
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x1800656CC (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800654D4 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B7BE8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char *__fastcall std::vector<bond::StructDef>::_Reserve(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  char *result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx

  v4 = a1[2];
  v5 = a1[1];
  result = (char *)((unsigned __int64)((unsigned __int128)((v4 - v5) * (__int128)0x4924924924924925LL) >> 64) >> 63);
  if ( (v4 - v5) / 224 < a2 )
  {
    v7 = (v5 - *a1) / 224;
    if ( 0x124924924924924LL - v7 < a2 )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + a2;
    v9 = (unsigned __int128)((v4 - *a1) * (__int128)0x4924924924924925LL) >> 64;
    v10 = 0LL;
    v11 = ((unsigned __int64)v9 >> 63) + (v9 >> 6);
    if ( 0x124924924924924LL - (v11 >> 1) >= v11 )
      v10 = v11 + (v11 >> 1);
    if ( v10 >= v8 )
      v8 = v10;
    return std::vector<bond::StructDef>::_Reallocate(a1, v8);
  }
  return result;
}

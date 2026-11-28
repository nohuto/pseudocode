/*
 * XREFs of ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x18023D8BC
 * Callers:
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x18023FB34 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 *     ?resize@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z @ 0x180400B90 (-resize@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x18023D394 (-_Reallocate@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@.c)
 */

unsigned __int64 __fastcall std::vector<_PROCESSOR_POWER_INFORMATION>::_Reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  unsigned __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx

  v4 = a1[2];
  v5 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((v4 - v5) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( (v4 - v5) / 24 < a2 )
  {
    v7 = (v5 - *a1) / 24;
    if ( 0xAAAAAAAAAAAAAAALL - v7 < a2 )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + a2;
    v9 = (unsigned __int128)((v4 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v10 = 0LL;
    v11 = ((unsigned __int64)v9 >> 63) + (v9 >> 2);
    if ( 0xAAAAAAAAAAAAAAALL - (v11 >> 1) >= v11 )
      v10 = v11 + (v11 >> 1);
    if ( v10 >= v8 )
      v8 = v10;
    return std::vector<_PROCESSOR_POWER_INFORMATION>::_Reallocate(a1, v8);
  }
  return result;
}

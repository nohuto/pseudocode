/*
 * XREFs of ?_Reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18015F390
 * Callers:
 *     ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXAEBVUDPEntry@CHX_MTF_DS@@@Z @ 0x180160440 (-push_back@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXAE.c)
 *     ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$QEAVUDPEntry@CHX_MTF_DS@@@Z @ 0x18025C614 (-push_back@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018BA4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18015F264 (-_Reallocate@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX.c)
 */

char *__fastcall std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  char *result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // kr08_8
  unsigned __int64 v8; // rcx

  v2 = a1[2];
  v3 = a1[1];
  result = (char *)((unsigned __int64)(v2
                                     - v3
                                     + ((unsigned __int128)((v2 - v3) * (__int128)(__int64)0x8888888888888889uLL) >> 64)) >> 63);
  if ( !((v2 - v3) / 120) )
  {
    v5 = (v3 - *a1) / 120;
    if ( v5 == 0x222222222222222LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = v2 - *a1;
    v8 = 0LL;
    if ( 0x222222222222222LL - ((unsigned __int64)(v7 / 120) >> 1) >= v7 / 120 )
      v8 = v7 / 120 + ((unsigned __int64)(v7 / 120) >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<CHX_MTF_DS::UDPEntry>::_Reallocate(a1, v6);
  }
  return result;
}

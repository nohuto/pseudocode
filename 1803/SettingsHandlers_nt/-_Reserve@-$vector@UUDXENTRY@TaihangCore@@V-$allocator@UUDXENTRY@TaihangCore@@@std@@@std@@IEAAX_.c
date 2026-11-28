/*
 * XREFs of ?_Reserve@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_K@Z @ 0x180255F9C
 * Callers:
 *     ?push_back@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@QEAAXAEBUUDXENTRY@TaihangCore@@@Z @ 0x180256064 (-push_back@-$vector@UUDXENTRY@TaihangCore@@V-$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@QEAAX.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEAAX_K@Z @ 0x180255EAC (-_Reallocate@-$vector@UUDXENTRY@TaihangCore@@V-$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@IEA.c)
 */

char *__fastcall std::vector<TaihangCore::UDXENTRY>::_Reserve(__int64 *a1)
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
  if ( !((v2 - v3) / 60) )
  {
    v5 = (v3 - *a1) / 60;
    if ( v5 == 0x444444444444444LL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = v2 - *a1;
    v8 = 0LL;
    if ( 0x444444444444444LL - ((unsigned __int64)(v7 / 60) >> 1) >= v7 / 60 )
      v8 = v7 / 60 + ((unsigned __int64)(v7 / 60) >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return std::vector<TaihangCore::UDXENTRY>::_Reallocate(a1, v6);
  }
  return result;
}

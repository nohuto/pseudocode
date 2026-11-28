/*
 * XREFs of ?_Reserve@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18015D0C4
 * Callers:
 *     ?resize@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@QEAAX_K@Z @ 0x18015D9E4 (-resize@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@details@C.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18015CE7C (-_Reallocate@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@deta.c)
 */

char *__fastcall std::vector<Concurrency::details::_ContextCallback>::_Reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r10
  __int64 v4; // rcx
  char *result; // rax
  size_t v6; // r8
  unsigned __int64 v7; // r10
  size_t v8; // rdx

  v2 = a1[2];
  v4 = a1[1];
  result = (char *)(v2 - v4);
  if ( v2 - v4 < a2 )
  {
    if ( *a1 - v4 - 1 < a2 )
      std::_Xlength_error("vector<T> too long");
    v6 = 0LL;
    v7 = v2 - *a1;
    v8 = v4 - *a1 + a2;
    if ( ~(v7 >> 1) >= v7 )
      v6 = v7 + (v7 >> 1);
    if ( v6 >= v8 )
      v8 = v6;
    return std::vector<Concurrency::details::_ContextCallback>::_Reallocate(a1, v8);
  }
  return result;
}

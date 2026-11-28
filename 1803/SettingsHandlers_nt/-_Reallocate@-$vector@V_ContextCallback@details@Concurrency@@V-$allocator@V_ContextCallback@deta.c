/*
 * XREFs of ?_Reallocate@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18015CE7C
 * Callers:
 *     ?_Reserve@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18015D0C4 (-_Reserve@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@details.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAV_ContextCallback@details@Concurrency@@PEAV123@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@V123@@std@@YAPEAV_ContextCallback@details@Concurrency@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180153228 (--$_Uninit_move@PEAV_ContextCallback@details@Concurrency@@PEAV123@V-$allocator@V_ContextCallback.c)
 */

char *__fastcall std::vector<Concurrency::details::_ContextCallback>::_Reallocate(__int64 *a1, size_t a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v4 = (char *)operator new(a2);
    v7 = v4;
    if ( !v4 )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Concurrency::details::_ContextCallback *,Concurrency::details::_ContextCallback *,std::allocator<Concurrency::details::_ContextCallback>,Concurrency::details::_ContextCallback>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = a1[1] - *a1;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)&v4[a2];
  result = &v4[v5];
  a1[1] = (__int64)&v4[v5];
  *a1 = (__int64)v4;
  return result;
}

/*
 * XREFs of ?_Reallocate@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x1800FA234
 * Callers:
 *     ?resize@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@QEAAX_K@Z @ 0x1800FA0CC (-resize@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@details@C.c)
 * Callees:
 *     ??$_Uninit_move@PEAV_ContextCallback@details@Concurrency@@PEAV123@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@V123@@std@@YAPEAV_ContextCallback@details@Concurrency@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FB0B0 (--$_Uninit_move@PEAV_ContextCallback@details@Concurrency@@PEAV123@V-$allocator@V_ContextCallback.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

char *__fastcall std::vector<Concurrency::details::_ContextCallback>::_Reallocate(__int64 a1, size_t a2)
{
  char *v4; // rbx
  char *v5; // rax
  _RTL_AVL_TABLE *v6; // rcx
  __int64 v7; // r14
  char *result; // rax
  char *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    v5 = (char *)operator new(a2);
    v4 = v5;
    v9 = v5;
    if ( !v5 )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Concurrency::details::_ContextCallback *,Concurrency::details::_ContextCallback *,std::allocator<Concurrency::details::_ContextCallback>,Concurrency::details::_ContextCallback>();
    v6 = *(_RTL_AVL_TABLE **)a1;
    v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
      operator delete(v6);
    *(_QWORD *)(a1 + 16) = &v4[a2];
    result = &v4[v7];
    *(_QWORD *)(a1 + 8) = &v4[v7];
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v6, v9);
    throw;
  }
  return result;
}

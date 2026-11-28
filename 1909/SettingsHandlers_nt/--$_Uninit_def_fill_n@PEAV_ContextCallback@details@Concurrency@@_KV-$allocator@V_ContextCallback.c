/*
 * XREFs of ??$_Uninit_def_fill_n@PEAV_ContextCallback@details@Concurrency@@_KV?$allocator@V_ContextCallback@details@Concurrency@@@std@@V123@@std@@YAXPEAV_ContextCallback@details@Concurrency@@_KAEAU?$_Wrap_alloc@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180142680
 * Callers:
 *     ?resize@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@QEAAX_K@Z @ 0x180145A2C (-resize@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@details@C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninit_def_fill_n<Concurrency::details::_ContextCallback *,unsigned __int64,std::allocator<Concurrency::details::_ContextCallback>,Concurrency::details::_ContextCallback>(
        __int64 a1,
        __int64 a2)
{
  while ( a2 )
  {
    --a2;
    ++a1;
  }
}

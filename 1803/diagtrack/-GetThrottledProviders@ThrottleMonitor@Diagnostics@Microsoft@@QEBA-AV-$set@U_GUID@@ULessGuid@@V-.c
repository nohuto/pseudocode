/*
 * XREFs of ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1801C531C
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015C300 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180165F40 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1801C5130 (--$-0V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGu.c)
 */

// Hidden C++ exception states: #wind=2
char **__fastcall Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders(__int64 a1, char **a2)
{
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>(
    a2,
    (_QWORD *)(a1 + 88));
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return a2;
}

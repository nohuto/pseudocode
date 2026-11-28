/*
 * XREFs of ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18023F738
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B9490 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BED10 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023E6F8 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024159C (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011D2F0 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
        Microsoft::Diagnostics::ThrottleMonitor *this,
        const struct _GUID *a2)
{
  bool v4; // bl
  int v5; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::ThrottleMonitor *)((char *)this + 8));
  v4 = *std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find((__int64 *)this + 11, &v9, a2) != *((_QWORD *)this + 11);
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return v4;
}

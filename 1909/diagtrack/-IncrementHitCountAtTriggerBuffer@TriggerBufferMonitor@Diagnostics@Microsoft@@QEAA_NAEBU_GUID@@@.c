/*
 * XREFs of ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180245488
 * Callers:
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C8DB4 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180127E3C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801C92F0 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18024552C (-IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024574C (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        const struct _GUID *a2)
{
  unsigned __int64 TriggerBufferSize; // rax
  int v5; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  _QWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v7, this);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
    (__int64 *)this + 10,
    (__int64)v9,
    a2);
  ++*(_DWORD *)(v9[0] + 44LL);
  TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize(*((Microsoft::Diagnostics::TriggerBuffer **)this
                                                                                  + 21));
  if ( Microsoft::Diagnostics::TriggerBufferMonitor::IsThrottlingNeeded(this, TriggerBufferSize) )
    Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer(this);
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return 1;
}

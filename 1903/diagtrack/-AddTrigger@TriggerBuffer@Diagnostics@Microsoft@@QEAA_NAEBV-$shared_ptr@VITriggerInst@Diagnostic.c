/*
 * XREFs of ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C8F64
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F868 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4EB0 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?push_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@@Z @ 0x180179FD0 (-push_back@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1802412D8 (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::TriggerBuffer::AddTrigger(__int64 a1, _QWORD *a2)
{
  char v4; // bl
  void *v5; // rdx
  Microsoft::Diagnostics::TriggerBufferMonitor *v6; // rdi
  const struct _GUID *v7; // rax
  int v8; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 48));
  if ( *(_QWORD *)(a1 + 32) < *(_QWORD *)(a1 + 40) )
  {
    std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::push_back((_QWORD *)a1, a2);
    v6 = *(Microsoft::Diagnostics::TriggerBufferMonitor **)(a1 + 136);
    if ( v6 )
    {
      v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      Microsoft::Diagnostics::TriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(v6, v7);
    }
    wil::details::SetEvent(*(wil::details **)(a1 + 128), v5);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return v4;
}

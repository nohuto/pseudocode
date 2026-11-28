/*
 * XREFs of ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1801C9178
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800BFF04 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180128F50 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B8D4 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007338C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E0474 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801C9710 (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?DecrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1802452DC (-DecrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(__int64 **a1, _QWORD *a2)
{
  void *v4; // rdx
  __int64 v5; // rdx
  Microsoft::Diagnostics::TriggerBufferMonitor *v6; // rbx
  const struct _GUID *v7; // rax
  int v8; // eax
  _Mtx_t v10; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+38h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 6));
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( !a1[4]
    || (*a1 ? (v5 = **a1) : (v5 = 0LL),
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(
          a2,
          *(_QWORD **)(*(_QWORD *)(v5 + 8) + 8 * ((unsigned __int64)a1[3] & (*(_QWORD *)(v5 + 16) - 1LL)))),
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(a1),
        !a1[4]) )
  {
    wil::details::ResetEvent((wil::details *)a1[16], v4);
  }
  if ( *a2 )
  {
    v6 = (Microsoft::Diagnostics::TriggerBufferMonitor *)a1[17];
    if ( v6 )
    {
      v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      Microsoft::Diagnostics::TriggerBufferMonitor::DecrementHitCountAtTriggerBuffer(v6, v7);
    }
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return a2;
}

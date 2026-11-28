/*
 * XREFs of ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18016E988
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800ABBC0 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FACCC (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800FE0FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BF620 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18016EDD8 (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?DecrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801C70C4 (-DecrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(__int64 a1, _QWORD *a2)
{
  void *v4; // rdx
  _QWORD *v5; // rax
  Microsoft::Diagnostics::TriggerBufferMonitor *v6; // rbx
  const struct _GUID *v7; // rax
  int v8; // eax
  _Mtx_t v10; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+38h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 48));
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( !*(_QWORD *)(a1 + 32) )
    goto LABEL_5;
  v5 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
    v5 = (_QWORD *)*v5;
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(
    a2,
    *(_QWORD **)(v5[1] + 8 * (*(_QWORD *)(a1 + 24) & (v5[2] - 1LL))));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(a1);
  if ( !*(_QWORD *)(a1 + 32) )
LABEL_5:
    wil::details::ResetEvent(*(wil::details **)(a1 + 128), v4);
  if ( *a2 )
  {
    v6 = *(Microsoft::Diagnostics::TriggerBufferMonitor **)(a1 + 136);
    if ( v6 )
    {
      v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 56LL))(*a2);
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

/*
 * XREFs of ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B386C
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B2E70 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18008E150 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  const void *v4; // rdx
  __int64 v5; // rcx
  const char *v6; // r9
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  void *lpMem[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *a2;
  v4 = *(const void **)(*a2 + 24);
  try
  {
    JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v4, (unsigned int)*(_QWORD *)(v3 + 32) - (unsigned int)v4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v7,
      (struct _Mtx_internal_imp_t *)(a1 + 296));
    v5 = *(_QWORD *)(a1 + 432);
    if ( v5 )
      (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v5 + 16LL))(v5, lpMem);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x34A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      v6);
  }
}

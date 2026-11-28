/*
 * XREFs of ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BC4C0
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BB8C0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F74F0 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::Agent::ProcessScenarioObjectRequest(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        bool a4)
{
  __int64 v5; // rax
  const void *v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  const char *v9; // r9
  _Mtx_t v10; // [rsp+28h] [rbp-30h] BYREF
  char v11; // [rsp+30h] [rbp-28h]
  void *lpMem[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = *a2;
  v6 = *(const void **)(*a2 + 24);
  try
  {
    JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v6, (unsigned int)*(_QWORD *)(v5 + 32) - (unsigned int)v6, a4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v10,
      (struct _Mtx_internal_imp_t *)(a1 + 288));
    v7 = *(_QWORD *)(a1 + 424);
    if ( v7 )
      (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 16LL))(v7, lpMem);
    if ( v11 )
    {
      v8 = _Mtx_unlock(v10);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2F4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      v9);
  }
}

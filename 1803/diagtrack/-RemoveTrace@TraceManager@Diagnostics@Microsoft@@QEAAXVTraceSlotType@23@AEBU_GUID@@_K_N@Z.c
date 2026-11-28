/*
 * XREFs of ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1800BF54C
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z @ 0x1800C0DDC (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z.c)
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C1984 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::RemoveTrace(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r9
  __int64 v8; // rcx
  const char *v9; // r9
  int v10; // eax
  char v11; // [rsp+20h] [rbp-38h]
  _Mtx_t v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  try
  {
    v8 = *(_QWORD *)(a1 + 8LL * a2 + 16);
    LOBYTE(v7) = *(_BYTE *)(a1 + 8) != 0;
    v11 = 0;
    (*(void (__fastcall **)(__int64, GUID *, __int64, __int64, char))(*(_QWORD *)v8 + 152LL))(
      v8,
      &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
      a4,
      v7,
      v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v9);
  }
  if ( v13 )
  {
    v10 = _Mtx_unlock(v12);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}

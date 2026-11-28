/*
 * XREFs of ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BB44
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B6420 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AA88 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int8 *v2; // rbx
  __int64 v3; // rcx
  const char *v4; // r9
  int v5; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v2 = (unsigned __int8 *)&unk_1802F7808;
  try
  {
    while ( v2 != (unsigned __int8 *)&unk_1802F780C )
    {
      v3 = *((_QWORD *)this + *v2 + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 160LL))(v3);
      ++v2;
    }
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x130,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v4);
  }
  if ( v7 )
  {
    v5 = _Mtx_unlock(v6);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}

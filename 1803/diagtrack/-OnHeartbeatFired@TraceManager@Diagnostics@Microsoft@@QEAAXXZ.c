/*
 * XREFs of ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A640
 * Callers:
 *     ?OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E96D4 (-OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139730 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(Microsoft::Diagnostics::TraceManager *this)
{
  __int64 v2; // rcx
  unsigned __int8 *i; // rbx
  const char *v4; // r9
  int v5; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 192));
  try
  {
    for ( i = (unsigned __int8 *)&unk_180248938; i != (unsigned __int8 *)&unk_18024893C; ++i )
    {
      v2 = *((_QWORD *)this + *i + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 136LL))(v2);
    }
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF7,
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

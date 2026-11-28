/*
 * XREFs of ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801523C4
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E320C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2BB0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(Microsoft::Diagnostics::TraceManager *this)
{
  std::_Mutex_base *v2; // rdi
  wchar_t *v3; // rsi
  __int64 v4; // rcx
  const char *v5; // r9
  std::_Mutex_base *v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  v6 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v3 = (wchar_t *)&unk_1802ECCC4;
  try
  {
    while ( v3 != L"TimerConfig: " )
    {
      v4 = *((_QWORD *)this + *(unsigned __int8 *)v3 + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 160LL))(v4);
      v3 = (wchar_t *)((char *)v3 + 1);
    }
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x142,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v5);
    v2 = v6;
  }
  std::_Mutex_base::unlock(v2);
}

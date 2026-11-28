/*
 * XREFs of ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180139534
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014FFB8 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::CancelAllTraces(Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 i; // rdi
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // [rsp+40h] [rbp-58h] BYREF
  char v9; // [rsp+44h] [rbp-54h]
  _Mtx_t v10; // [rsp+50h] [rbp-48h] BYREF
  char v11; // [rsp+58h] [rbp-40h]
  __int64 v12; // [rsp+60h] [rbp-38h]
  _BYTE pData[32]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 192));
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233B08, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v5 = *((_QWORD *)this + i + 2);
      Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(v5 + 8));
      v8 = 257;
      v9 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 160LL))(v5, &v8);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          881LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v6);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x43B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)v3);
  }
  if ( v11 )
  {
    v7 = _Mtx_unlock(v10);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}

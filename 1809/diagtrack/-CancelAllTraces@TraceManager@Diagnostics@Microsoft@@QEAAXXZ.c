/*
 * XREFs of ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180183FEC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3fc0ec68cce8092e4168491b01d463a9__void_::_Do_call @ 0x1800D1100 (std--_Func_impl_no_alloc__lambda_3fc0ec68cce8092e4168491b01d463a9__void_--_Do_call.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A1668 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::CancelAllTraces(Microsoft::Diagnostics::TraceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // eax
  const char *v8; // r9
  int v9; // eax
  int v10; // [rsp+40h] [rbp-58h] BYREF
  char v11; // [rsp+44h] [rbp-54h]
  _Mtx_t v12; // [rsp+50h] [rbp-48h] BYREF
  char v13; // [rsp+58h] [rbp-40h]
  __int64 v14; // [rsp+60h] [rbp-38h]
  _BYTE pData[32]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v14 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
    TlgWrite(v2, &unk_1802B5B7A, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = 0LL;
  while ( (unsigned int)v5 < 4 )
  {
    v6 = *((_QWORD *)this + v5 + 2);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(v6 + 8));
    try
    {
      v10 = 257;
      v11 = 1;
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 184LL))(v6, &v10);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          913LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v7);
      v5 = (unsigned int)(v5 + 1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x461,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v8);
      break;
    }
  }
  if ( v13 )
  {
    v9 = _Mtx_unlock(v12);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}

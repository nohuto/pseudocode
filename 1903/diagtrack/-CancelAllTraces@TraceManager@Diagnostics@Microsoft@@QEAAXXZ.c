/*
 * XREFs of ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018A87C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_decc6b221d9474c1a4d5e45974627e9a__void_::_Do_call @ 0x1800BDAE0 (std--_Func_impl_no_alloc__lambda_decc6b221d9474c1a4d5e45974627e9a__void_--_Do_call.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115798 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A9C08 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::CancelAllTraces(Microsoft::Diagnostics::TraceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  const char *v9; // r9
  int v10; // eax
  int v11; // [rsp+40h] [rbp-58h] BYREF
  __int16 v12; // [rsp+44h] [rbp-54h]
  _Mtx_t v13; // [rsp+50h] [rbp-48h] BYREF
  char v14; // [rsp+58h] [rbp-40h]
  __int64 v15; // [rsp+60h] [rbp-38h]
  _BYTE pData[32]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v15 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
    TlgWrite(v2, &unk_1802DDDFD, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = 0LL;
  while ( (unsigned int)v5 < 4 )
  {
    v6 = (__int64 *)*((_QWORD *)this + v5 + 2);
    Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)(v6 + 1));
    try
    {
      v7 = *v6;
      v11 = 257;
      v12 = 1;
      v8 = (*(__int64 (__fastcall **)(__int64 *, int *))(v7 + 184))(v6, &v11);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          913LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v8);
      v5 = (unsigned int)(v5 + 1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x462,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v9);
      break;
    }
  }
  if ( v14 )
  {
    v10 = _Mtx_unlock(v13);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}

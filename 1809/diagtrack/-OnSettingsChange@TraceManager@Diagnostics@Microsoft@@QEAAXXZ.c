/*
 * XREFs of ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801853E4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3f7f047473ab9479c8f5b0db54e9ab95__void_::_Do_call @ 0x1800D1080 (std--_Func_impl_no_alloc__lambda_3f7f047473ab9479c8f5b0db54e9ab95__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180184738 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180189808 (-CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnSettingsChange(Microsoft::Diagnostics::TraceSlot **this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *cData; // r9
  int v5; // eax
  unsigned __int8 *i; // rdi
  int v7; // eax
  const char *v8; // r9
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1435LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      (const char *)2);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
    TlgWrite(v2, &unk_1802B57E6, v3, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = _Mtx_lock((_Mtx_t)(this + 34));
  try
  {
    if ( v5 )
      std::_Throw_C_error(v5);
    for ( i = (unsigned __int8 *)&unk_1802C9BE4; i != (unsigned __int8 *)&unk_1802C9BE8; ++i )
      Microsoft::Diagnostics::TraceSlot::CheckIfRunningTraceIsActiveOnHost(this[*i + 2]);
    Microsoft::Diagnostics::TraceManager::EnforceBudgetCap((Microsoft::Diagnostics::TraceManager *)this);
    v7 = _Mtx_unlock((_Mtx_t)(this + 34));
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5AF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v8);
  }
}

/*
 * XREFs of ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BB04
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ad6fa73548e6f76ad90d6650aa69ea50__void_::_Do_call @ 0x1800C4E70 (std--_Func_impl_no_alloc__lambda_ad6fa73548e6f76ad90d6650aa69ea50__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AC08 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190068 (-CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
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

  if ( (((_WORD)qword_1803864AE - 2) & 0xFFFD) != 0 )
  {
    _o_terminate(65533LL);
    Microsoft::Diagnostics::TraceManager::OnSettingsChange_::_1_::dtor_0();
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
      TlgWrite(v2, &unk_1802E4600, v3, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
    v5 = _Mtx_lock((_Mtx_t)(this + 34));
    try
    {
      if ( v5 )
        std::_Throw_C_error(v5);
      for ( i = (unsigned __int8 *)&unk_1802FC784; i != (unsigned __int8 *)&unk_1802FC788; ++i )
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
        (void *)0x5B0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v8);
    }
  }
}

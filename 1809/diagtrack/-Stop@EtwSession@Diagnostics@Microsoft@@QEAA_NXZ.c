/*
 * XREFs of ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801CDE34
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___::_ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x1801A5D2C (wil--details--ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___--_ScopeExitFn__lambda_d2b9.c)
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801A6748 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADBAC (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AE324 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___::_ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x1801B6414 (wil--details--ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___--_ScopeExitFn__lambda_ee4e.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B7B30 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800452C4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1800DCB84 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801CC03C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::EtwSession::Stop(
        Microsoft::Diagnostics::EtwSession *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EtwSession *v4; // rbx
  int v5; // edi
  signed int v6; // esi
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r9
  Microsoft::Diagnostics::EtwSession *v9; // rax
  __int64 v10; // rdx
  bool v11; // cf
  struct _EVENT_TRACE_PROPERTIES pData; // [rsp+38h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v4 = this;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      118LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  memset_0(&pData, 0, sizeof(pData));
  pData.Wnode.BufferSize = 120;
  pData.Wnode.Flags = 0x20000;
  v5 = Microsoft::Diagnostics::EtwSession::DoControlTrace(v4, &pData, 1u);
  if ( pData.Wnode.HistoricalContext != *((_QWORD *)v4 + 4) )
    v5 = 4201;
  if ( v5 != 4201 && v5 != 234 )
  {
    if ( v5
      && (wil::details::in1diag3::_Log_Win32(
            retaddr,
            123LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)(unsigned int)v5),
          v5 > 0) )
    {
      v6 = (unsigned __int16)v5 | 0x80070000;
    }
    else
    {
      v6 = v5;
    }
    if ( v6 < 0 )
    {
      if ( *((_QWORD *)v4 + 12) )
        std::_Func_class<void,long>::operator()((__int64)v4 + 40, v6);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v9 = v4;
    v10 = *((_QWORD *)v4 + 2);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v9 = *(Microsoft::Diagnostics::EtwSession **)v4;
    *(_QWORD *)&pData.BufferSize = v9;
    *(_QWORD *)pData.Wnode.Guid.Data4 = &pData.MaximumBuffers;
    pData.MaximumBuffers = 2 * v10;
    *(_QWORD *)&pData.Wnode.ClientContext = 2LL;
    pData.MaximumFileSize = 0;
    TlgWrite(v7, &unk_1802B9C6A, (LPCGUID)&pData.MaximumBuffers, v8, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  *((_QWORD *)v4 + 4) = 0LL;
  v11 = *((_QWORD *)v4 + 3) < 8uLL;
  *((_QWORD *)v4 + 2) = 0LL;
  if ( !v11 )
    v4 = *(Microsoft::Diagnostics::EtwSession **)v4;
  *(_WORD *)v4 = 0;
  return v5 != 4201;
}

/*
 * XREFs of ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801795B4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___::_ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x1801541A4 (wil--details--ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___--_ScopeExitFn__lambda_d2b9.c)
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180154B50 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B898 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015BFDC (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___::_ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x180163664 (wil--details--ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___--_ScopeExitFn__lambda_ee4e.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180164B70 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x180177990 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::EtwSession::Stop(
        Microsoft::Diagnostics::EtwSession *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EtwSession *v4; // rbx
  unsigned int v5; // eax
  int v6; // edi
  signed int v7; // esi
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  bool v11; // cf
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = this;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      112LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  v5 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this);
  v6 = v5;
  if ( v5 != 4201 && v5 != 234 )
  {
    if ( v5
      && (wil::details::in1diag3::_Log_Win32(
            retaddr,
            117LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)v5),
          v6 > 0) )
    {
      v7 = (unsigned __int16)v6 | 0x80070000;
    }
    else
    {
      v7 = v6;
    }
    if ( v7 < 0 )
    {
      if ( *((_QWORD *)v4 + 12) )
        std::_Func_class<void,long>::operator()((__int64)v4 + 40, v7);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        836LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80u) != 0LL && (qword_1802D0108 & 0x80) == qword_1802D0108 )
  {
    v8 = (const WCHAR *)v4;
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v8 = *(const WCHAR **)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v8);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237AB7, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_QWORD *)v4 + 4) = 0LL;
  v11 = *((_QWORD *)v4 + 3) < 8uLL;
  *((_QWORD *)v4 + 2) = 0LL;
  if ( !v11 )
    v4 = *(Microsoft::Diagnostics::EtwSession **)v4;
  *(_WORD *)v4 = 0;
  return v6 != 4201;
}

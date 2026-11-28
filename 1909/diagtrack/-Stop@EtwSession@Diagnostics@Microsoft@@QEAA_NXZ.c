/*
 * XREFs of ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801D4D84
 * Callers:
 *     wil::details::lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___::_lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x1801B3DC4 (wil--details--lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___--_lambda_call__lambda_d2b9.c)
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801B4748 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB110 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB844 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___::_lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x1801BE538 (wil--details--lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___--_lambda_call__lambda_ee4e.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFB50 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180045C18 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1801416BC (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x1801D2EB4 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::EtwSession::Stop(Microsoft::Diagnostics::EtwSession *this)
{
  unsigned int v2; // eax
  int v3; // edi
  signed int v4; // esi
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r9
  Microsoft::Diagnostics::EtwSession *v7; // rax
  __int64 v8; // rdx
  Microsoft::Diagnostics::EtwSession *v9; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  GUID *p_pActivityId; // [rsp+50h] [rbp-38h]
  __int64 v13; // [rsp+58h] [rbp-30h]
  Microsoft::Diagnostics::EtwSession *v14; // [rsp+60h] [rbp-28h]
  GUID pActivityId; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this);
    JUMPOUT(0x1801D4EECLL);
  }
  v2 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this);
  v3 = v2;
  if ( v2 != 4201 && v2 != 234 )
  {
    if ( v2
      && (wil::details::in1diag3::_Log_Win32(
            retaddr,
            123LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)v2),
          v3 > 0) )
    {
      v4 = (unsigned __int16)v3 | 0x80070000;
    }
    else
    {
      v4 = v3;
    }
    if ( v4 < 0 )
    {
      if ( *((_QWORD *)this + 12) )
        std::_Func_class<void,long>::operator()((__int64)this + 40, v4);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v7 = this;
    v8 = *((_QWORD *)this + 2);
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v7 = *(Microsoft::Diagnostics::EtwSession **)this;
    v14 = v7;
    p_pActivityId = &pActivityId;
    pActivityId.Data1 = 2 * v8;
    v13 = 2LL;
    *(_DWORD *)&pActivityId.Data2 = 0;
    TlgWrite(v5, &unk_1802E8ADE, &pActivityId, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_QWORD *)this + 4) = 0LL;
  v9 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v9 = *(Microsoft::Diagnostics::EtwSession **)this;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)v9 = 0;
  return v3 != 4201;
}

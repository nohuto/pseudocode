/*
 * XREFs of ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023407C
 * Callers:
 *     wil::details::lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___::_lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x180225790 (wil--details--lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___--_lambda_call__lambda_d2b9.c)
 *     _lambda_98b5af591c9f4643e17da3160188bf75_::operator() @ 0x180225D98 (_lambda_98b5af591c9f4643e17da3160188bf75_--operator().c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228BD8 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___::_lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x18022AC38 (wil--details--lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___--_lambda_call__lambda_ee4e.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022BE28 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801671FC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x180233B5C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x180233CD0 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::EtwSession::Stop(
        Microsoft::Diagnostics::EtwSession *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // eax
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  Microsoft::Diagnostics::EtwSession *v8; // rax
  __int64 v9; // rdx
  Microsoft::Diagnostics::EtwSession *v10; // rax
  Microsoft::Diagnostics::EtwSession *v12; // [rsp+30h] [rbp-18h] BYREF
  __int16 v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x18023416CLL);
  }
  v4 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this);
  v5 = v4;
  if ( v4 != 4201 && v4 != 234 )
  {
    if ( v4 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        123LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v4);
    Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v5);
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 128LL) )
  {
    v8 = this;
    v9 = *((_QWORD *)this + 2);
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v8 = *(Microsoft::Diagnostics::EtwSession **)this;
    v12 = v8;
    v13 = 2 * v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_180332AE0,
      v6,
      v7,
      (__int64 *)&v12);
  }
  *((_QWORD *)this + 4) = 0LL;
  v10 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v10 = *(Microsoft::Diagnostics::EtwSession **)this;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)v10 = 0;
  return v5 != 4201;
}

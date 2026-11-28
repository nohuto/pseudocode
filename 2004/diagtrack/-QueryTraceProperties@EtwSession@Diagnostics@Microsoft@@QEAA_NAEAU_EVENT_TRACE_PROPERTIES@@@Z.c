/*
 * XREFs of ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180232A54
 * Callers:
 *     _lambda_98b5af591c9f4643e17da3160188bf75_::operator() @ 0x180225D18 (_lambda_98b5af591c9f4643e17da3160188bf75_--operator().c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180226988 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18016FDBC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180232854 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x180232A00 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2,
        __int64 a3)
{
  unsigned int v4; // eax
  int v5; // edi
  Microsoft::Diagnostics::EtwSession *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180232AE2LL);
  }
  v4 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, a2, 0);
  v5 = v4;
  if ( v4 == 4201 )
  {
    *((_QWORD *)this + 4) = 0LL;
    v6 = this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v6 = *(Microsoft::Diagnostics::EtwSession **)this;
    *((_QWORD *)this + 2) = 0LL;
    *(_WORD *)v6 = 0;
    return 0;
  }
  else
  {
    if ( v4 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        226LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v4);
    Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v5);
    return 1;
  }
}

/*
 * XREFs of ?ConvertToRealtime@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180233CE4
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180228840 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801618C4 (-terminate@details@gsl@@YAXXZ.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017606C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180233D44 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::ConvertToRealtime(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2,
        __int64 a3)
{
  unsigned int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    gsl::details::terminate(this, (__int64)a2, a3);
    JUMPOUT(0x180233D3BLL);
  }
  v4 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, a2, 5u);
  v5 = v4;
  if ( v4 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      201LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)v4);
  Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v5);
}

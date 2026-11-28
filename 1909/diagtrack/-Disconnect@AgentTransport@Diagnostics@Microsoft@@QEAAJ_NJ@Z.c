/*
 * XREFs of ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800EC5D4
 * Callers:
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C3B10 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C4814 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CF684 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800ED544 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Disconnect(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 a2,
        int a3)
{
  int v4; // eax
  const char *v5; // r9
  __int128 v7; // [rsp+20h] [rbp-28h]
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+68h] [rbp+20h] BYREF

  if ( (_BYTE)a2 )
  {
    *(_QWORD *)&v7 = 4LL;
    *((_QWORD *)&v7 + 1) = &v10;
    LOBYTE(a2) = 5;
    v10 = a3;
    v8 = v7;
    v4 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(this, a2, &v8);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        546LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v4);
  }
  *((_BYTE *)this + 248) = 1;
  if ( shutdown(*(_QWORD *)this, 1) == -1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x229,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v5);
  else
    return 0LL;
}

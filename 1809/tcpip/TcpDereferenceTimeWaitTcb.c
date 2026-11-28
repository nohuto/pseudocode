/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C0092F68
 * Callers:
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 *     TcpTimeWaitTcbSend @ 0x1C0091F48 (TcpTimeWaitTcbSend.c)
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0092D8C (TcpTimeWaitTcbReceive.c)
 *     TcpEnumerateConnections @ 0x1C00C5CEC (TcpEnumerateConnections.c)
 *     TcpConnectionRundown @ 0x1C00D39BC (TcpConnectionRundown.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C00DEB18 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpInsertSynTcb @ 0x1C0143F8C (TcpInsertSynTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C00DF250 (TcpCleanupTimeWaitTcb.c)
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 64) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 )
    TcpCleanupTimeWaitTcb(a1);
  return v1;
}

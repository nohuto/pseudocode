/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C009FD7C
 * Callers:
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     TcpInsertTcb @ 0x1C00542B0 (TcpInsertTcb.c)
 *     TcpTimeWaitTcbSend @ 0x1C009ECD0 (TcpTimeWaitTcbSend.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009EE44 (TcpTimeWaitTcbReceive.c)
 *     TcpEnumerateConnections @ 0x1C009F10C (TcpEnumerateConnections.c)
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00C45FC (TcpConnectionRundown.c)
 *     TcpInsertSynTcb @ 0x1C0146094 (TcpInsertSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0146A0C (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C014693C (TcpCleanupTimeWaitTcb.c)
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

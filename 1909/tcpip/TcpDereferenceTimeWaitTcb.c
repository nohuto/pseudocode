/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C00A144C
 * Callers:
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 *     TcpTimeWaitTcbSend @ 0x1C00A03A0 (TcpTimeWaitTcbSend.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A0514 (TcpTimeWaitTcbReceive.c)
 *     TcpEnumerateConnections @ 0x1C00A07DC (TcpEnumerateConnections.c)
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00C6CAC (TcpConnectionRundown.c)
 *     TcpInsertSynTcb @ 0x1C0145A24 (TcpInsertSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C014639C (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C01462CC (TcpCleanupTimeWaitTcb.c)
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

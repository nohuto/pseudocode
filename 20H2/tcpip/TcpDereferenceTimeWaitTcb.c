/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C00A2C80
 * Callers:
 *     TcpInsertTcb @ 0x1C000C9D0 (TcpInsertTcb.c)
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 *     TcpTimeWaitTcbSend @ 0x1C00A2978 (TcpTimeWaitTcbSend.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A2AF0 (TcpTimeWaitTcbReceive.c)
 *     TcpConnectionRundown @ 0x1C00F6AEC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F7BA8 (TcpEnumerateConnections.c)
 *     TcpInsertSynTcb @ 0x1C0110D48 (TcpInsertSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0111760 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C0111690 (TcpCleanupTimeWaitTcb.c)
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

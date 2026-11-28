/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C0131C40
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0037310 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 *     TcpEnumerateConnections @ 0x1C00C5CEC (TcpEnumerateConnections.c)
 *     TcpConnectionRundown @ 0x1C00D39BC (TcpConnectionRundown.c)
 *     TcpSynTcbSend @ 0x1C01359CC (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C0140CC0 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0143650 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0143754 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C014380C (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C0149B90 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C0143478 (TcpCleanupSynTcb.c)
 */

__int64 __fastcall TcpDereferenceSynTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
    TcpCleanupSynTcb((PSLIST_ENTRY)a1);
  return v1;
}

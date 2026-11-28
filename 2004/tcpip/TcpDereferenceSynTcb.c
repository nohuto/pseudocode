/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C00F6E30
 * Callers:
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062E90 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00F62BC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F7378 (TcpEnumerateConnections.c)
 *     TcpSynTcbSend @ 0x1C00FFAEC (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C010B1B0 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010F8F8 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C010FA0C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FAD4 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C0114F40 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C010F690 (TcpCleanupSynTcb.c)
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

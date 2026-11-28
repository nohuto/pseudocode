/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C01346D8
 * Callers:
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C005A450 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpEnumerateConnections @ 0x1C009F10C (TcpEnumerateConnections.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00C45FC (TcpConnectionRundown.c)
 *     TcpSynTcbSend @ 0x1C013856C (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C0142C20 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0145650 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0145764 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C014582C (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C014B6B0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C0145468 (TcpCleanupSynTcb.c)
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

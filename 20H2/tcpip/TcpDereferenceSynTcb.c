/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C00F7660
 * Callers:
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0053B90 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00F6AEC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F7BA8 (TcpEnumerateConnections.c)
 *     TcpSynTcbSend @ 0x1C010034C (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C010BA10 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0110158 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C011026C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0110334 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C01157A0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C010FEF0 (TcpCleanupSynTcb.c)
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

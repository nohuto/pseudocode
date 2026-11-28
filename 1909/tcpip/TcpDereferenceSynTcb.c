/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C0134048
 * Callers:
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0040C80 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 *     TcpEnumerateConnections @ 0x1C00A07DC (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00C6CAC (TcpConnectionRundown.c)
 *     TcpSynTcbSend @ 0x1C0137EFC (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C01425B0 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0144FE0 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C01450F4 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C01451BC (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C014B080 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C0144DF8 (TcpCleanupSynTcb.c)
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

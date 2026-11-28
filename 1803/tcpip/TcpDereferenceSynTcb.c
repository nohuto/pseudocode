/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C00EB84C
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C001A110 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 *     TcpConnectionRundown @ 0x1C00EB020 (TcpConnectionRundown.c)
 *     TcpSynTcbSend @ 0x1C00F0850 (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C00FCD24 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010560C (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C01056F4 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010579C (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C010F3C8 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C0105460 (TcpCleanupSynTcb.c)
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

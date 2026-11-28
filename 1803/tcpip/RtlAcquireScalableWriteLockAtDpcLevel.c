/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044
 * Callers:
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C000D8FC (IppPathSetTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C000DC24 (IppProtocolGetNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C001A110 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C001AC80 (TcpTimerMppTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C9DC (IppCommitSetAllLocalAddressParameters.c)
 *     TcpConnectionRundown @ 0x1C00EB020 (TcpConnectionRundown.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C00FE910 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionState @ 0x1C00FEBF8 (TcpRepartitionState.c)
 *     IppCreateForwardPath @ 0x1C014D0D4 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C014DAC4 (IppFindNextHopInForwardPathSet.c)
 *     IppUpdateUnicastRoute @ 0x1C01510A0 (IppUpdateUnicastRoute.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01595D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C015A780 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01865C0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}

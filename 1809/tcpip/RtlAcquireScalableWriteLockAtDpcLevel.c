/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0037310 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0037D50 (TcpTimerMppTimeoutHandler.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C00647A8 (IppPathSetTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0064F7C (IppProtocolGetNextExpirationTick.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A256C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B2FA4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C00B3754 (IppUpdateUnicastRoute.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B3B90 (IppAddAutoConfiguredRoutesForAddress.c)
 *     TcpRepartitionState @ 0x1C00B83F4 (TcpRepartitionState.c)
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 *     TcpConnectionRundown @ 0x1C00D39BC (TcpConnectionRundown.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00DCE30 (Ipv4SetAllRouteParameters.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00E4CE0 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00E4D5C (Ipv6pRouterDnsTimeout.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01422A4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     IppCreateForwardPath @ 0x1C017A060 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017A4A0 (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A82C0 (Ipv6SetAllRouteParameters.c)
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

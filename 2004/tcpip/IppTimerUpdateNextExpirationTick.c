/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C007DC2C
 * Callers:
 *     IppNeighborTimeout @ 0x1C002DD14 (IppNeighborTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C002FE94 (IppCommitSetAllRouteParameters.c)
 *     IppAllocatePathUnderLock @ 0x1C00304B4 (IppAllocatePathUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041914 (IppHandleAddressLifetimeTimeout.c)
 *     IppStartUnicastAddressTimer @ 0x1C0042DC4 (IppStartUnicastAddressTimer.c)
 *     IppInsertNeighbor @ 0x1C005A6E0 (IppInsertNeighbor.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C007A8F4 (IppCreatePhysicalInterfaceRequest.c)
 *     IppUpdateSitePrefixTimer @ 0x1C007E3E0 (IppUpdateSitePrefixTimer.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007E4D8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterface @ 0x1C0085688 (IppUpdateInterface.c)
 *     IppRefreshUnicastRoute @ 0x1C0086068 (IppRefreshUnicastRoute.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00865DC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C0086D84 (IppStartRouterDiscovery.c)
 *     IppStartNeighborTimer @ 0x1C008ECAC (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x1C00903B4 (IppResetMulticastTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009D02C (Ipv6pHandleNeighborSolicitation.c)
 *     IppStartForwarding @ 0x1C0153F94 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0154310 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0159874 (IppPathSetStartOrContinueTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0161E90 (IppNeighborSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0164744 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C016633C (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartEchoRequestTimer @ 0x1C0167D94 (IppStartEchoRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174084 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C0176264 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01763C8 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C0177E90 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018B20C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C018BF20 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C018BFF0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C0192C40 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0193860 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0031CDC (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  signed __int64 v4; // r8
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && a2 )
  {
    if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v4 = 5000000 * (a2 - v2);
      if ( v4 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - IppTimerLastSetDueTime - UnbiasedInterruptTime) )
        goto LABEL_7;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = a2;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      IppTimerReschedule(v2, IppTimerAperiodicMode, v4);
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}

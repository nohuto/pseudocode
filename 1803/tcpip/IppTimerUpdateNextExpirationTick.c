/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C007844C
 * Callers:
 *     IppStartNeighborTimer @ 0x1C002F848 (IppStartNeighborTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0031388 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0031530 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C00319E4 (IppStartPhysicalInterfaceRequestTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0032E54 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0041134 (IppCommitSetAllRouteParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     IppAllocatePathUnderLock @ 0x1C0074DCC (IppAllocatePathUnderLock.c)
 *     IppNeighborTimeout @ 0x1C0075544 (IppNeighborTimeout.c)
 *     IppStartRouterDiscovery @ 0x1C007CC7C (IppStartRouterDiscovery.c)
 *     IppStartUnicastAddressTimer @ 0x1C007D5CC (IppStartUnicastAddressTimer.c)
 *     IppUpdateInterface @ 0x1C007EC20 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007F024 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppRefreshUnicastRoute @ 0x1C007F610 (IppRefreshUnicastRoute.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C007F6CC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppUpdateSitePrefixTimer @ 0x1C0087058 (IppUpdateSitePrefixTimer.c)
 *     IppResetMulticastTimer @ 0x1C0089D9C (IppResetMulticastTimer.c)
 *     IppInsertNeighbor @ 0x1C008BA68 (IppInsertNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00921F8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppStartEchoRequestTimer @ 0x1C0092FEC (IppStartEchoRequestTimer.c)
 *     IppStartForwarding @ 0x1C014B120 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C014B424 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0150004 (IppPathSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C015A8E4 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C015C454 (IppStartLinkLocalAddressConfiguration.c)
 *     IppRestartMfeTimer @ 0x1C0169094 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01691F4 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C016A910 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C68C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C017D290 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C017D390 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C0182FB4 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C000EAA4 (IppTimerReschedule.c)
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

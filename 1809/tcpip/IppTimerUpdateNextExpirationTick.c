/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C0099F38
 * Callers:
 *     IppStartEchoRequestTimer @ 0x1C00605AC (IppStartEchoRequestTimer.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C0060AE4 (IppStartPhysicalInterfaceRequestTimer.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IppStartUnicastAddressTimer @ 0x1C008BED4 (IppStartUnicastAddressTimer.c)
 *     IppAllocatePathUnderLock @ 0x1C0098718 (IppAllocatePathUnderLock.c)
 *     IppRefreshUnicastRoute @ 0x1C00A0424 (IppRefreshUnicastRoute.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A09E4 (IppModifyMulticastGroupUnderLock.c)
 *     IppInsertNeighbor @ 0x1C00A33B0 (IppInsertNeighbor.c)
 *     IppUpdateInterface @ 0x1C00A47DC (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C00A5388 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppResetMulticastTimer @ 0x1C00A6CA0 (IppResetMulticastTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00A70A0 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A712C (IppUpdateSitePrefixTimer.c)
 *     IppStartRouterDiscovery @ 0x1C00A78A8 (IppStartRouterDiscovery.c)
 *     IppStartNeighborTimer @ 0x1C00B1FF8 (IppStartNeighborTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00B31A8 (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 *     IppDropWaitQueue @ 0x1C00CCC70 (IppDropWaitQueue.c)
 *     IppInsertReassembly @ 0x1C00D0DC0 (IppInsertReassembly.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00E1864 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppInterfaceSetUpdateNextExpirationTick @ 0x1C0177D30 (IppInterfaceSetUpdateNextExpirationTick.c)
 *     IppStartForwarding @ 0x1C0178874 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C017894C (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C017C1F0 (IppPathSetStartOrContinueTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C01837E8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0190240 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C01923F4 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0192554 (IppStartMfeTimer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A226C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C01A2EC0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C01A2FC0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01A524C (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0064D84 (IppTimerReschedule.c)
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

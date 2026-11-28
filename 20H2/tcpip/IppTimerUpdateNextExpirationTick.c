/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C0086294
 * Callers:
 *     IppNeighborTimeout @ 0x1C003A894 (IppNeighborTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C003BD9C (IppCommitSetAllRouteParameters.c)
 *     IppAllocatePathUnderLock @ 0x1C003C3BC (IppAllocatePathUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004E02C (IppHandleAddressLifetimeTimeout.c)
 *     IppStartUnicastAddressTimer @ 0x1C004E810 (IppStartUnicastAddressTimer.c)
 *     IppInsertNeighbor @ 0x1C00798A0 (IppInsertNeighbor.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0082230 (IppCreatePhysicalInterfaceRequest.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00868A0 (IppUpdateSitePrefixTimer.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0086998 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterface @ 0x1C008C538 (IppUpdateInterface.c)
 *     IppRefreshUnicastRoute @ 0x1C008CF18 (IppRefreshUnicastRoute.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008D48C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C008DC34 (IppStartRouterDiscovery.c)
 *     IppStartNeighborTimer @ 0x1C0095C9C (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x1C00973A0 (IppResetMulticastTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A3FCC (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00A7AD4 (Ipv6pRestartRouterDnsTimer.c)
 *     IppStartForwarding @ 0x1C0154BB4 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0154F30 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C015A484 (IppPathSetStartOrContinueTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0162B00 (IppNeighborSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C01654C8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C01670BC (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartEchoRequestTimer @ 0x1C0168B24 (IppStartEchoRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174E64 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C0177044 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01771A8 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C0178C80 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BF8C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C018CCA0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C018CD70 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C0193A40 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194698 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C003DBDC (IppTimerReschedule.c)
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

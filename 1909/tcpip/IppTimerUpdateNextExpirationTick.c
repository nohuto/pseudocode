/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C00653B0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0020484 (IppCommitSetAllRouteParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C002143C (IppHandleAddressLifetimeTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C006A1A0 (IppCreatePhysicalInterfaceRequest.c)
 *     IppAllocatePathUnderLock @ 0x1C006C73C (IppAllocatePathUnderLock.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppRefreshUnicastRoute @ 0x1C0085F14 (IppRefreshUnicastRoute.c)
 *     IppStartNeighborTimer @ 0x1C00945EC (IppStartNeighborTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00946E8 (IppUpdateSitePrefixTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00968B8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppUpdateInterface @ 0x1C00993DC (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C00998C8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppStartUnicastAddressTimer @ 0x1C009A450 (IppStartUnicastAddressTimer.c)
 *     IppResetMulticastTimer @ 0x1C009BB44 (IppResetMulticastTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009D23C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C009DD64 (IppStartRouterDiscovery.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00BA98C (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00C1598 (Ipv6pHandleNeighborSolicitation.c)
 *     IppInsertReassembly @ 0x1C00C9BC4 (IppInsertReassembly.c)
 *     IppStartEchoRequestTimer @ 0x1C00CE4D0 (IppStartEchoRequestTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D53E4 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartForwarding @ 0x1C0179EE4 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0179FBC (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C017DAC0 (IppPathSetStartOrContinueTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01914AC (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C0193454 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01935B4 (IppStartMfeTimer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A372C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C01A4400 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C01A44D0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01A692C (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7598 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C006E4D8 (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode )
  {
    if ( IppTimerInitialWakeupComplete )
    {
      v4 = (unsigned int)IppTimerNextExpirationTick;
      if ( a2 )
      {
        if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
        {
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v4 = a2 - v2;
          if ( 5000000 * v4 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                       - IppTimerLastSetDueTime
                                       - UnbiasedInterruptTime) )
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
          LOBYTE(v4) = IppTimerAperiodicMode;
          IppTimerReschedule((unsigned int)v2, v4);
        }
      }
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}

/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C0040080
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0010CA4 (IppCommitSetAllRouteParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0011C5C (IppHandleAddressLifetimeTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C00323C8 (IppNeighborSetTimeout.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0069310 (IppCreatePhysicalInterfaceRequest.c)
 *     IppAllocatePathUnderLock @ 0x1C006B8AC (IppAllocatePathUnderLock.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     IppRefreshUnicastRoute @ 0x1C0084F24 (IppRefreshUnicastRoute.c)
 *     IppStartNeighborTimer @ 0x1C0092F1C (IppStartNeighborTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x1C0093018 (IppUpdateSitePrefixTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00951E8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppUpdateInterface @ 0x1C0097D0C (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C00981F8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppStartUnicastAddressTimer @ 0x1C0098D80 (IppStartUnicastAddressTimer.c)
 *     IppResetMulticastTimer @ 0x1C009A474 (IppResetMulticastTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009BB6C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C009C694 (IppStartRouterDiscovery.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00B8A4C (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 *     IppInsertReassembly @ 0x1C00C7514 (IppInsertReassembly.c)
 *     IppStartEchoRequestTimer @ 0x1C00CBB80 (IppStartEchoRequestTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D2A94 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartForwarding @ 0x1C017A4F4 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C017A5CC (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C017E0D0 (IppPathSetStartOrContinueTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0191ABC (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C0193A64 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0193BC4 (IppStartMfeTimer.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A3D3C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C01A4A10 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C01A4AE0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01A6F2C (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7B98 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C006D648 (IppTimerReschedule.c)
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

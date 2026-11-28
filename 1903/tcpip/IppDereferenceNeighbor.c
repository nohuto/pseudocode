/*
 * XREFs of IppDereferenceNeighbor @ 0x1C007ADF4
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C001F3B0 (IppDispatchSendPacketHelper.c)
 *     IppNeighborSetTimeout @ 0x1C00323C8 (IppNeighborSetTimeout.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C003E730 (IppSetNextHopInPathUnderLock.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C0075640 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0075F74 (IppFindNextHopAtDpcHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IpGetAllNeighborParameters @ 0x1C007B080 (IpGetAllNeighborParameters.c)
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C007C950 (IppNotifyNeighborChangeAtPassive.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C0085370 (IppRemoveNeighborFromNSQueue.c)
 *     IppNeighborSolicitationWorker @ 0x1C008A330 (IppNeighborSolicitationWorker.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00917E8 (IppFindNextHopAndSourceAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C00931AC (IppDetectGatewayReachability.c)
 *     IppSendDirect @ 0x1C0093B70 (IppSendDirect.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948C0 (IpGetAllResolveNeighborParameters.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B5CC4 (IppCleanupRouteListInLookupContext.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B7E70 (Ipv4SetAllRouteParameters.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B84E4 (IppMorphNeighborAtDpc.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00B9780 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppFillPathRodUnderLock @ 0x1C00BB1C0 (IppFillPathRodUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BB350 (Ipv6GetAllPathParameters.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BC5F8 (Ipv4pHandleEchoRequest.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C00C0B90 (IppReceivePacketForPromiscuousListener.c)
 *     IppFreeRoute @ 0x1C00D2114 (IppFreeRoute.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C00D42AC (IppCreateCopyPacketForForwarding.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0178C4C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0179434 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0179730 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C017A174 (IppSetInterfaceMtuAtDpc.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C017B6DC (IppCleanupForwardPathPrimitive.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppGarbageCollectPaths @ 0x1C017C928 (IppGarbageCollectPaths.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017EA60 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017EE14 (IppValidateForwardPathUnderLock.c)
 *     IppValidatePaths @ 0x1C017F05C (IppValidatePaths.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01827E4 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01831D0 (IppInspectInjectForward.c)
 *     IpEnumerateAllNeighbors @ 0x1C01848B0 (IpEnumerateAllNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 *     IppRateLimitIcmp @ 0x1C0188A3C (IppRateLimitIcmp.c)
 *     IppRedirectPath @ 0x1C018BB40 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018C148 (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C018D190 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C018D460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018E020 (IpIpsProviderSendIcmpError.c)
 *     IppInjectIpsPackets @ 0x1C018F074 (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F9A4 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C019238C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0192450 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C01928DC (IppCreateClonePacketForForwarding.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A35D4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3A28 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A3D3C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01A46F0 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A51C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01A787C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7B98 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 */

__int64 __fastcall IppDereferenceNeighbor(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 == 2 )
  {
    v2 = 2;
    if ( (*(_BYTE *)(a1 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 308LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 336LL) + 56LL));
      v2 = *(_DWORD *)(a1 + 4);
    }
  }
  if ( v2 <= 0 )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupNeighbor(a1);
  return result;
}

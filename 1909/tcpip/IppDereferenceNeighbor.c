/*
 * XREFs of IppDereferenceNeighbor @ 0x1C007BC84
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C002F380 (IppDispatchSendPacketHelper.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0063480 (IppSetNextHopInPathUnderLock.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076E04 (IppFindNextHopAtDpcHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IpGetAllNeighborParameters @ 0x1C007BF10 (IpGetAllNeighborParameters.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C007D7E0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C0086360 (IppRemoveNeighborFromNSQueue.c)
 *     IppNeighborSolicitationWorker @ 0x1C008BA00 (IppNeighborSolicitationWorker.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0092EB8 (IppFindNextHopAndSourceAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C009487C (IppDetectGatewayReachability.c)
 *     IppSendDirect @ 0x1C0095240 (IppSendDirect.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00954F0 (Ipv6pSendNeighborAdvertisement.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095F90 (IpGetAllResolveNeighborParameters.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B16A4 (IppCleanupRouteListInLookupContext.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B9DB0 (Ipv4SetAllRouteParameters.c)
 *     IppMorphNeighborAtDpc @ 0x1C00BA424 (IppMorphNeighborAtDpc.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00BB6C0 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppFillPathRodUnderLock @ 0x1C00BD100 (IppFillPathRodUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BD290 (Ipv6GetAllPathParameters.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE538 (Ipv4pHandleEchoRequest.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C00C2AD0 (IppReceivePacketForPromiscuousListener.c)
 *     IppFreeRoute @ 0x1C00D4A64 (IppFreeRoute.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C00D6BCC (IppCreateCopyPacketForForwarding.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017863C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0178E24 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0179120 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C0179B64 (IppSetInterfaceMtuAtDpc.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C017B0CC (IppCleanupForwardPathPrimitive.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppGarbageCollectPaths @ 0x1C017C318 (IppGarbageCollectPaths.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017E450 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017E804 (IppValidateForwardPathUnderLock.c)
 *     IppValidatePaths @ 0x1C017EA4C (IppValidatePaths.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01821D4 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0182BC0 (IppInspectInjectForward.c)
 *     IpEnumerateAllNeighbors @ 0x1C01842A0 (IpEnumerateAllNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185110 (IppSetAllNeighborParametersHelper.c)
 *     IppRateLimitIcmp @ 0x1C018842C (IppRateLimitIcmp.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018BB38 (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C018CB80 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C018CE50 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018DA10 (IpIpsProviderSendIcmpError.c)
 *     IppInjectIpsPackets @ 0x1C018EA64 (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F394 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C0191D7C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0191E40 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C01922CC (IppCreateClonePacketForForwarding.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A2FC4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3418 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A372C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01A40E0 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01A727C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7598 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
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

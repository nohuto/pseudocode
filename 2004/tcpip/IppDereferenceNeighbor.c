/*
 * XREFs of IppDereferenceNeighbor @ 0x1C0058340
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00261FC (IppEvaluateSortInformation.c)
 *     IpNlpQueryPathInformation @ 0x1C0029290 (IpNlpQueryPathInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C002C310 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C00300D0 (IppValidateSetAllRouteParameters.c)
 *     IpNlpSetPathInfo @ 0x1C0030940 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C00319A4 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C00389E0 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0055F18 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00560DC (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 *     IppRateLimitIcmp @ 0x1C00569EC (IppRateLimitIcmp.c)
 *     IpGetAllNeighborParameters @ 0x1C0057250 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0057370 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNeighborSetTimeout @ 0x1C0057F3C (IppNeighborSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1C005AF9C (IppSendDirect.c)
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 *     IpNlpLeavePath @ 0x1C0073C30 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A370 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0086670 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighbor @ 0x1C0086A74 (IppDeleteNeighbor.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C0086C08 (IppRemoveNeighborFromNSQueue.c)
 *     IppNeighborSolicitationWorker @ 0x1C008D340 (IppNeighborSolicitationWorker.c)
 *     IppDetectGatewayReachability @ 0x1C008D650 (IppDetectGatewayReachability.c)
 *     IppCreateMulticastSessionState @ 0x1C0090938 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0099768 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C009AA4C (IppCleanupRouteListInLookupContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0150770 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152250 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0152550 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C01537BC (IppSetInterfaceMtuAtDpc.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01557F8 (IpInvalidatePathCachedInformation.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0155F20 (IppCleanupForwardPathPrimitive.c)
 *     IppCleanupPathPrimitive @ 0x1C0155F6C (IppCleanupPathPrimitive.c)
 *     IppFillPathRodUnderLock @ 0x1C0156DA8 (IppFillPathRodUnderLock.c)
 *     IppFlushPaths @ 0x1C01574EC (IppFlushPaths.c)
 *     IppFreeRoute @ 0x1C01577D8 (IppFreeRoute.c)
 *     IppGarbageCollectPaths @ 0x1C0157830 (IppGarbageCollectPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0159C28 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015A390 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015A560 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015A7F8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015AA30 (IppValidateForwardPathUnderLock.c)
 *     IppValidatePaths @ 0x1C015AC84 (IppValidatePaths.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015E43C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015EFC0 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015F990 (IppReceivePacketForPromiscuousListener.c)
 *     IpEnumerateAllNeighbors @ 0x1C0160F10 (IpEnumerateAllNeighbors.c)
 *     IppMorphNeighborAtDpc @ 0x1C0161DDC (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162200 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016C960 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D04C (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C016E1B0 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C016E460 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F2B0 (IpIpsProviderSendIcmpError.c)
 *     IppInjectIpsPackets @ 0x1C01708CC (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0171CEC (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C017495C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0174A20 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0174EB4 (IppCreateClonePacketForForwarding.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C0174F5C (IppCreateCopyPacketForForwarding.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C01788AC (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017A898 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018A4BC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018A9F4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018AF04 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018B20C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C018BC04 (Ipv4pHandleRedirect.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C090 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018C310 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018C680 (Ipv4SetAllRouteParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018CA88 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018D334 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01935BC (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0193860 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6GetAllPathParameters @ 0x1C0195A80 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0195CE0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196408 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019BC8C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C005AD70 (IppCleanupNeighbor.c)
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
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 344LL) + 56LL));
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

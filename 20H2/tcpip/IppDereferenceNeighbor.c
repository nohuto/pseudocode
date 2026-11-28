/*
 * XREFs of IppDereferenceNeighbor @ 0x1C0077168
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C0032D7C (IppEvaluateSortInformation.c)
 *     IpNlpQueryPathInformation @ 0x1C0035E10 (IpNlpQueryPathInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0038E90 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003BFD8 (IppValidateSetAllRouteParameters.c)
 *     IpNlpSetPathInfo @ 0x1C003C840 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C003D8A4 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C004294C (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0044EC0 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0074B88 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0074D4C (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 *     IppRateLimitIcmp @ 0x1C0075798 (IppRateLimitIcmp.c)
 *     IpGetAllNeighborParameters @ 0x1C0075FF0 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0076110 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNeighborSetTimeout @ 0x1C0076D64 (IppNeighborSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1C007A15C (IppSendDirect.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IpNlpLeavePath @ 0x1C007C010 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081CAC (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008D520 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighbor @ 0x1C008D924 (IppDeleteNeighbor.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C008DAB8 (IppRemoveNeighborFromNSQueue.c)
 *     IppNeighborSolicitationWorker @ 0x1C0094330 (IppNeighborSolicitationWorker.c)
 *     IppDetectGatewayReachability @ 0x1C0094640 (IppDetectGatewayReachability.c)
 *     IppCreateMulticastSessionState @ 0x1C0097924 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0AE8 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A1328 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A1DCC (IppCleanupRouteListInLookupContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0151380 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152E70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0153170 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C01543E0 (IppSetInterfaceMtuAtDpc.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156408 (IpInvalidatePathCachedInformation.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0156B30 (IppCleanupForwardPathPrimitive.c)
 *     IppCleanupPathPrimitive @ 0x1C0156B7C (IppCleanupPathPrimitive.c)
 *     IppFillPathRodUnderLock @ 0x1C01579B8 (IppFillPathRodUnderLock.c)
 *     IppFlushPaths @ 0x1C01580FC (IppFlushPaths.c)
 *     IppFreeRoute @ 0x1C01583E8 (IppFreeRoute.c)
 *     IppGarbageCollectPaths @ 0x1C0158440 (IppGarbageCollectPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C015A844 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015AFB0 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015B180 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015B418 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015B650 (IppValidateForwardPathUnderLock.c)
 *     IppValidatePaths @ 0x1C015B8A4 (IppValidatePaths.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015F0A8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015FC30 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0160600 (IppReceivePacketForPromiscuousListener.c)
 *     IpEnumerateAllNeighbors @ 0x1C0161B80 (IpEnumerateAllNeighbors.c)
 *     IppMorphNeighborAtDpc @ 0x1C0162A4C (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162E70 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016D730 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016DE1C (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C016EF80 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C016F230 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0170080 (IpIpsProviderSendIcmpError.c)
 *     IppInjectIpsPackets @ 0x1C017169C (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0172ABC (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C017573C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175800 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0175C94 (IppCreateClonePacketForForwarding.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C0175D3C (IppCreateCopyPacketForForwarding.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017969C (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B6D8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018B23C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B774 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018BC84 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BF8C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C018C984 (Ipv4pHandleRedirect.c)
 *     Ipv4GetAllPathParameters @ 0x1C018CE10 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018D090 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018D400 (Ipv4SetAllRouteParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D808 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018E0B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01907A0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01943D8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194698 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196820 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0196A80 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01976E4 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019CA7C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0079F30 (IppCleanupNeighbor.c)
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

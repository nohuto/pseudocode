/*
 * XREFs of IppDereferenceNeighbor @ 0x1C0061C24
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0061018 (IppFindNextHopAndSourceAtDpc.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0061290 (IppNotifyNeighborChangeAtPassive.c)
 *     IpGetAllNeighborParameters @ 0x1C0062180 (IpGetAllNeighborParameters.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0066A24 (IppSetNextHopInPathUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C006EB90 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppEvaluateSortInformationEx @ 0x1C007DB64 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C009F5E8 (IppRemoveNeighborFromNSQueue.c)
 *     IppDetectGatewayReachability @ 0x1C009F72C (IppDetectGatewayReachability.c)
 *     IppNeighborSolicitationWorker @ 0x1C009FAE0 (IppNeighborSolicitationWorker.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2C60 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighbor @ 0x1C00A3154 (IppDeleteNeighbor.c)
 *     IppSendDirect @ 0x1C00A7284 (IppSendDirect.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B2C98 (IppMorphNeighborAtDpc.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00B3EE4 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00C9A88 (Ipv4pHandleEchoRequest.c)
 *     IppFillPathRodUnderLock @ 0x1C00CB114 (IppFillPathRodUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00DCE30 (Ipv4SetAllRouteParameters.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C00E48D8 (IppCreateCopyPacketForForwarding.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0177210 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0177B50 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C017850C (IppSetInterfaceMtuAtDpc.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0179B5C (IppCleanupForwardPathPrimitive.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C0179C6C (IppCleanupRouteListInLookupContext.c)
 *     IppGarbageCollectPaths @ 0x1C017AB60 (IppGarbageCollectPaths.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017C9FC (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017D17C (IppValidateForwardPathUnderLock.c)
 *     IppValidatePaths @ 0x1C017D3BC (IppValidatePaths.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0180C8C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01815F0 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0181F20 (IppReceivePacketForPromiscuousListener.c)
 *     IpEnumerateAllNeighbors @ 0x1C0182E20 (IpEnumerateAllNeighbors.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 *     IppRateLimitIcmp @ 0x1C01871D4 (IppRateLimitIcmp.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018A88C (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C018B970 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C018BC30 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018C810 (IpIpsProviderSendIcmpError.c)
 *     IppCompleteIpsReceiveContext @ 0x1C018D0C8 (IppCompleteIpsReceiveContext.c)
 *     IppInjectIpsPackets @ 0x1C018D898 (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018E170 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C0190D8C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0190E50 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C01912DC (IppCreateClonePacketForForwarding.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A1A70 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1F70 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A226C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01A2BC8 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01A5BA0 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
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

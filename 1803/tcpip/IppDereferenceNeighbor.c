/*
 * XREFs of IppDereferenceNeighbor @ 0x1C00339B8
 * Callers:
 *     IppNeighborSolicitationWorker @ 0x1C0009680 (IppNeighborSolicitationWorker.c)
 *     IppPathSetTimeout @ 0x1C000D8FC (IppPathSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C000F688 (IppNeighborSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002EC60 (IppCleanupRouteListInLookupContext.c)
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     IpGetAllNeighborParameters @ 0x1C002F9D0 (IpGetAllNeighborParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppSendDirect @ 0x1C00333E0 (IppSendDirect.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0033840 (IppNotifyNeighborChangeAtPassive.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0035220 (IppFindNextHopAtDpcHelper.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IpNlpQueryPathInfomation @ 0x1C005B8C0 (IpNlpQueryPathInfomation.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00787B0 (IppSetNextHopInPathUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C007F7F0 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighbor @ 0x1C007FB9C (IppDeleteNeighbor.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C007FCE0 (IppRemoveNeighborFromNSQueue.c)
 *     IppDetectGatewayReachability @ 0x1C00861B4 (IppDetectGatewayReachability.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C01480AC (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0149A50 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C014A9F0 (IppSetInterfaceMtuAtDpc.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFillPathRodUnderLock @ 0x1C014D7D8 (IppFillPathRodUnderLock.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C014DAC4 (IppFindNextHopInForwardPathSet.c)
 *     IppFreeRoute @ 0x1C014E418 (IppFreeRoute.c)
 *     IppGarbageCollectPaths @ 0x1C014E46C (IppGarbageCollectPaths.c)
 *     IppReuseRouteInspectionContext @ 0x1C0150494 (IppReuseRouteInspectionContext.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0150B30 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0150EC4 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015125C (IppValidateForwardPathUnderLock.c)
 *     IppValidatePaths @ 0x1C0151324 (IppValidatePaths.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0154B34 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0155450 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015603C (IppReceivePacketForPromiscuousListener.c)
 *     IpEnumerateAllNeighbors @ 0x1C0157520 (IpEnumerateAllNeighbors.c)
 *     IppMorphNeighborAtDpc @ 0x1C01582B4 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 *     IppRateLimitIcmp @ 0x1C015E0B8 (IppRateLimitIcmp.c)
 *     IpNlpInitiatePathOffload @ 0x1C015E8A0 (IpNlpInitiatePathOffload.c)
 *     IppCleanupPathOffloadState @ 0x1C015F104 (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015F6F4 (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015F9B4 (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015FCDC (IppUpdatePathOffloadState.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C0163170 (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C0163D70 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C0163F20 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0164730 (IpIpsProviderSendIcmpError.c)
 *     IppInjectIpsPackets @ 0x1C0165540 (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0165B9C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C01679FC (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0167AB4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0167F20 (IppCreateClonePacketForForwarding.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C016CD80 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppUpdateNeighborOffloadStateWorker @ 0x1C016DB90 (IppUpdateNeighborOffloadStateWorker.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C3AC (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C68C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C017CFAC (Ipv4pHandleRedirect.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01820F8 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C018382C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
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

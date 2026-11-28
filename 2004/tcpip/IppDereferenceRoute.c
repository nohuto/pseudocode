/*
 * XREFs of IppDereferenceRoute @ 0x1C009A2BC
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00261FC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C002C310 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     IppSetRouteInPath @ 0x1C00308BC (IppSetRouteInPath.c)
 *     IpNlpSetPathInfo @ 0x1C0030940 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C00319A4 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C00364F4 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C00389E0 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IpNlpSuspectPathReachability @ 0x1C0044B60 (IpNlpSuspectPathReachability.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0055F18 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00560DC (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 *     IpNlpLeavePath @ 0x1C0073C30 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A370 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreateMulticastSessionState @ 0x1C0090938 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0099768 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C009AA4C (IppCleanupRouteListInLookupContext.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0152550 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01557F8 (IpInvalidatePathCachedInformation.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0155EDC (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathPrimitive @ 0x1C0155F6C (IppCleanupPathPrimitive.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156200 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateUnicastRoute @ 0x1C015686C (IppCreateUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0156C58 (IppDeleteUnicastRoute.c)
 *     IppFlushPaths @ 0x1C01574EC (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0157830 (IppGarbageCollectPaths.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0159590 (IppNotifyRouteChangeAtPassive.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0159C28 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015A560 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015A7F8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015E43C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01635BC (IppAddOrDeletePersistentRoutes.c)
 *     IppGetHostRouteRW @ 0x1C0165364 (IppGetHostRouteRW.c)
 *     IppRedirectPath @ 0x1C016C960 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D04C (IppSendRedirect.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0171CEC (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C01788AC (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017A898 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018A4BC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018A9F4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C090 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018C310 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018CA88 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018D334 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01931EC (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     Ipv6GetAllPathParameters @ 0x1C0195A80 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0195CE0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196408 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019BC8C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppFreeRoute @ 0x1C01577D8 (IppFreeRoute.c)
 */

__int64 __fastcall IppDereferenceRoute(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v2);
  return result;
}

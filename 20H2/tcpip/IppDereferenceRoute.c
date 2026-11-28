/*
 * XREFs of IppDereferenceRoute @ 0x1C00A163C
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C00079C0 (IpNlpSuspectPathReachability.c)
 *     IppEvaluateSortInformation @ 0x1C0032D7C (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0038E90 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppSetRouteInPath @ 0x1C003C7C4 (IppSetRouteInPath.c)
 *     IpNlpSetPathInfo @ 0x1C003C840 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C003D8A4 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C004294C (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0044EC0 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C0049960 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0074B88 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0074D4C (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 *     IpNlpLeavePath @ 0x1C007C010 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081CAC (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreateMulticastSessionState @ 0x1C0097924 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0AE8 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A1328 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A1DCC (IppCleanupRouteListInLookupContext.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0153170 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156408 (IpInvalidatePathCachedInformation.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0156AEC (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathPrimitive @ 0x1C0156B7C (IppCleanupPathPrimitive.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156E10 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateUnicastRoute @ 0x1C015747C (IppCreateUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0157868 (IppDeleteUnicastRoute.c)
 *     IppFlushPaths @ 0x1C01580FC (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0158440 (IppGarbageCollectPaths.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C015A1A0 (IppNotifyRouteChangeAtPassive.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C015A844 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015B180 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015B418 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015F0A8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016422C (IppAddOrDeletePersistentRoutes.c)
 *     IppGetHostRouteRW @ 0x1C01660E8 (IppGetHostRouteRW.c)
 *     IppRedirectPath @ 0x1C016D730 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016DE1C (IppSendRedirect.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0172ABC (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017969C (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B6D8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018B23C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B774 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1C018CE10 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018D090 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D808 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018E0B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01907A0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0194000 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196820 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0196A80 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01976E4 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019CA7C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppFreeRoute @ 0x1C01583E8 (IppFreeRoute.c)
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

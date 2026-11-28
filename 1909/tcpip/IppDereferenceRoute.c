/*
 * XREFs of IppDereferenceRoute @ 0x1C0093100
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x1C0063480 (IppSetNextHopInPathUnderLock.c)
 *     IppSetRouteInPath @ 0x1C0065B58 (IppSetRouteInPath.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076E04 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0092EB8 (IppFindNextHopAndSourceAtDpc.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B0594 (IppAddOrDeletePersistentRoutes.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B16A4 (IppCleanupRouteListInLookupContext.c)
 *     IppDeleteUnicastRoute @ 0x1C00B9FBC (IppDeleteUnicastRoute.c)
 *     IppGetHostRouteRW @ 0x1C00BB5AC (IppGetHostRouteRW.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00BB6C0 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IpNlpSuspectPathReachability @ 0x1C00BFA30 (IpNlpSuspectPathReachability.c)
 *     IppCreateUnicastRoute @ 0x1C00C7B10 (IppCreateUnicastRoute.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00CEF90 (IppNotifyRouteChangeAtPassive.c)
 *     IppCancelSetAllRouteParameters @ 0x1C017B08C (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B27C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F394 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0194C00 (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A6EC8 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppFreeRoute @ 0x1C00D4A64 (IppFreeRoute.c)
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

/*
 * XREFs of IppDereferenceRoute @ 0x1C0091A30
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x1C003E730 (IppSetNextHopInPathUnderLock.c)
 *     IppSetRouteInPath @ 0x1C0040A88 (IppSetRouteInPath.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C0075640 (IpNlpQueryPathInformation.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0075F74 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00917E8 (IppFindNextHopAndSourceAtDpc.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00B4BB4 (IppAddOrDeletePersistentRoutes.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B5CC4 (IppCleanupRouteListInLookupContext.c)
 *     IppDeleteUnicastRoute @ 0x1C00B807C (IppDeleteUnicastRoute.c)
 *     IppGetHostRouteRW @ 0x1C00B966C (IppGetHostRouteRW.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00B9780 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IpNlpSuspectPathReachability @ 0x1C00BDAF0 (IpNlpSuspectPathReachability.c)
 *     IppCreateUnicastRoute @ 0x1C00C5460 (IppCreateUnicastRoute.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00CC640 (IppNotifyRouteChangeAtPassive.c)
 *     IppCancelSetAllRouteParameters @ 0x1C017B69C (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B88C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppRedirectPath @ 0x1C018BB40 (IppRedirectPath.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018F9A4 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0195210 (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A51C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A74C8 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppFreeRoute @ 0x1C00D2114 (IppFreeRoute.c)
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

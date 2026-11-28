/*
 * XREFs of IppDereferenceRoute @ 0x1C002F25C
 * Callers:
 *     IppCleanupRouteListInLookupContext @ 0x1C002EC60 (IppCleanupRouteListInLookupContext.c)
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0035220 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IpNlpSuspectPathReachability @ 0x1C0067CD0 (IpNlpSuspectPathReachability.c)
 *     IppAllocatePathUnderLock @ 0x1C0074DCC (IppAllocatePathUnderLock.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00787B0 (IppSetNextHopInPathUnderLock.c)
 *     IppCancelSetAllRouteParameters @ 0x1C014CB64 (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C014CCC8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateUnicastRoute @ 0x1C014D2B8 (IppCreateUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C014D648 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C014FBD0 (IppNotifyRouteChangeAtPassive.c)
 *     IppReuseRouteInspectionContext @ 0x1C0150494 (IppReuseRouteInspectionContext.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0150EC4 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C01597BC (IppAddOrDeletePersistentRoutes.c)
 *     IppGetHostRouteRW @ 0x1C015B518 (IppGetHostRouteRW.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0165B9C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C016B070 (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0183524 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppFreeRoute @ 0x1C014E418 (IppFreeRoute.c)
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

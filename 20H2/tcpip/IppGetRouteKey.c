/*
 * XREFs of IppGetRouteKey @ 0x1C00A1BE0
 * Callers:
 *     IppFillSortingElement @ 0x1C00A1664 (IppFillSortingElement.c)
 *     IppProcessInternetConnectivityFlags @ 0x1C00A1B18 (IppProcessInternetConnectivityFlags.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0172ABC (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0194000 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00A1C58 (IppGetRouteKeyUnderLock.c)
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v6 = 0;
  v4 = **(_QWORD **)(a1 + 48);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v4 + 192), &v7, &v6);
  LODWORD(a2) = IppGetRouteKeyUnderLock(a1, a2);
  RtlReleaseScalableReadLock(v4 + 192, v7, v6);
  return (unsigned int)a2;
}

/*
 * XREFs of IppGetRouteKey @ 0x1C0030D40
 * Callers:
 *     IppFillSortingElement @ 0x1C002F2A0 (IppFillSortingElement.c)
 *     IppProcessInternetConnectivityFlags @ 0x1C002F778 (IppProcessInternetConnectivityFlags.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0165B9C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0183524 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C000E080 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     IppGetRouteKeyUnderLock @ 0x1C0030DF8 (IppGetRouteKeyUnderLock.c)
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  KIRQL v5; // al
  unsigned int LockArray_high; // esi
  KIRQL v7; // di
  int RouteKeyUnderLock; // eax
  __int64 v9; // r8

  v4 = **(_QWORD **)(a1 + 48);
  v5 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = v5;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v4 + 192), LockArray_high);
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, a2);
  LOBYTE(v9) = v7;
  LODWORD(a2) = RouteKeyUnderLock;
  RtlReleaseScalableReadLock(v4 + 192, LockArray_high, v9);
  return (unsigned int)a2;
}

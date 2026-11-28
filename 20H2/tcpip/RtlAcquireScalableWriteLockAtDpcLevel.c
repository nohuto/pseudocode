/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C708
 * Callers:
 *     IppTimeout @ 0x1C003D050 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C003D8A4 (IppPathSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0097ED0 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00A7B50 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00A7BE8 (Ipv6pRouterDnsTimeout.c)
 *     IppCreateForwardPath @ 0x1C0157234 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0157C7C (IppFindNextHopInForwardPathSet.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0164014 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0165348 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018D400 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196DF0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}

/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00BB67C
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C006E12C (IppPathSetTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009594C (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B9DB0 (Ipv4SetAllRouteParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00BA768 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C00BAF6C (IppUpdateUnicastRoute.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00BB320 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppCreateForwardPath @ 0x1C017B530 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017BC4C (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A98B0 (Ipv6SetAllRouteParameters.c)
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

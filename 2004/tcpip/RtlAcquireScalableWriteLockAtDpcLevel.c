/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015BAE8
 * Callers:
 *     IppTimeout @ 0x1C0031150 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C00319A4 (IppPathSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0090EF0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppCreateForwardPath @ 0x1C0156624 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015706C (IppFindNextHopInForwardPathSet.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01633A4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C01645C4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018C680 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196050 (Ipv6SetAllRouteParameters.c)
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

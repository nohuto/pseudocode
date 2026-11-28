/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00B973C
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     IppTimeout @ 0x1C006C640 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C006D29C (IppPathSetTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009427C (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00B7E70 (Ipv4SetAllRouteParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B8828 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C00B902C (IppUpdateUnicastRoute.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B93E0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppCreateForwardPath @ 0x1C017BB40 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017C25C (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A9EB0 (Ipv6SetAllRouteParameters.c)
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

/*
 * XREFs of IppIsCachedNeighbor @ 0x1C00A30D0
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     IppNeighborSetTimeout @ 0x1C008B464 (IppNeighborSetTimeout.c)
 *     IppResetNeighborUnderLock @ 0x1C00A3078 (IppResetNeighborUnderLock.c)
 *     IppFlushNeighborSet @ 0x1C018338C (IppFlushNeighborSet.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsCachedNeighbor(__int64 a1)
{
  char result; // al
  char v2; // dl

  result = 1;
  if ( *(_DWORD *)(a1 + 4) != 1 )
    return 0;
  v2 = *(_BYTE *)(a1 + 69);
  if ( (v2 & 1) != 0 || (v2 & 8) == 0 )
    return 0;
  return result;
}

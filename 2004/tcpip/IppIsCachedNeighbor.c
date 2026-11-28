/*
 * XREFs of IppIsCachedNeighbor @ 0x1C00869EC
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0057F3C (IppNeighborSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppResetNeighborUnderLock @ 0x1C0086994 (IppResetNeighborUnderLock.c)
 *     IppFlushNeighborSet @ 0x1C01617DC (IppFlushNeighborSet.c)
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

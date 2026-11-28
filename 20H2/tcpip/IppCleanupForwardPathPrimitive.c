/*
 * XREFs of IppCleanupForwardPathPrimitive @ 0x1C0156B30
 * Callers:
 *     IppPathSetTimeout @ 0x1C003D8A4 (IppPathSetTimeout.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0157C7C (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IppCleanupForwardPathPrimitive(__int64 a1)
{
  _DWORD *v2; // rcx

  v2 = *(_DWORD **)(a1 + 64);
  if ( v2 )
  {
    if ( *v2 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v2);
    }
    else if ( *v2 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v2);
    }
  }
  return FsbFree(a1);
}

/*
 * XREFs of IppCleanupForwardPathPrimitive @ 0x1C0179B5C
 * Callers:
 *     IppPathSetTimeout @ 0x1C00647A8 (IppPathSetTimeout.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017A4A0 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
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

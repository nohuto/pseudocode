/*
 * XREFs of IppCleanupForwardPathPrimitive @ 0x1C017B0CC
 * Callers:
 *     IppPathSetTimeout @ 0x1C006E12C (IppPathSetTimeout.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017BC4C (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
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

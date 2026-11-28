/*
 * XREFs of IppCleanupForwardPathPrimitive @ 0x1C017B6DC
 * Callers:
 *     IppPathSetTimeout @ 0x1C006D29C (IppPathSetTimeout.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C017C25C (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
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

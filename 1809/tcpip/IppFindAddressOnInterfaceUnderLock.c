/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C008DEC0
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateAddressTypeAtDpc @ 0x1C008DE38 (IppUpdateAddressTypeAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2C60 (IpGetAllResolveNeighborParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00A7164 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B2A34 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017C800 (IppUpdateAddressTypeUnderLock.c)
 *     IppHandleWolContextEviction @ 0x1C01856AC (IppHandleWolContextEviction.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C008DEE4 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 IppFindAddressOnInterfaceUnderLock()
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceExUnderLock();
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}

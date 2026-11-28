/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C0095B34
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948C0 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B82A0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017E864 (IppUpdateAddressTypeUnderLock.c)
 *     IppHandleWolContextEviction @ 0x1C01872DC (IppHandleWolContextEviction.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceUnderLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}

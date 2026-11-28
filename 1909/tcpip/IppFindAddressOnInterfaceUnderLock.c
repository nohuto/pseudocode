/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C0097204
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0020848 (IppValidateSetAllRouteParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095F90 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00BA1E0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017E254 (IppUpdateAddressTypeUnderLock.c)
 *     IppHandleWolContextEviction @ 0x1C0186CCC (IppHandleWolContextEviction.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00988F4 (IppFindAddressOnInterfaceExUnderLock.c)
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

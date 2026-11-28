/*
 * XREFs of IppFindAddressInScope @ 0x1C014D998
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0032468 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IpNlpSetSessionInfo @ 0x1C0044A00 (IpNlpSetSessionInfo.c)
 *     IpNlpValidateLocalAddress @ 0x1C0078D10 (IpNlpValidateLocalAddress.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0079CE4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IpInvalidatePathCachedInformation @ 0x1C014C73C (IpInvalidatePathCachedInformation.c)
 *     IppFindLocalAddress @ 0x1C015AB28 (IppFindLocalAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C015AA0C (IppFindAddressInScopeEx.c)
 */

__int64 __fastcall IppFindAddressInScope(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = IppFindAddressInScopeEx(a1, a2, a3);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}

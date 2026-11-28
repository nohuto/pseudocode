/*
 * XREFs of IppFindAddressInScope @ 0x1C0085058
 * Callers:
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00318C4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetAllBestRouteParameters @ 0x1C0036CEC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081CAC (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindLocalAddress @ 0x1C0084FF8 (IppFindLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C0087E40 (IpNlpValidateLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156408 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C0085084 (IppFindAddressInScopeEx.c)
 */

__int64 IppFindAddressInScope()
{
  __int64 result; // rax

  result = IppFindAddressInScopeEx();
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}

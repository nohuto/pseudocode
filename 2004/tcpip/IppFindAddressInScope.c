/*
 * XREFs of IppFindAddressInScope @ 0x1C007C920
 * Callers:
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0024D4C (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A16C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A370 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindLocalAddress @ 0x1C007C8C0 (IppFindLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C0080B70 (IpNlpValidateLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01557F8 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C007C94C (IppFindAddressInScopeEx.c)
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

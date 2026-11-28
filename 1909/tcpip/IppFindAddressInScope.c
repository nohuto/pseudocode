/*
 * XREFs of IppFindAddressInScope @ 0x1C00C198C
 * Callers:
 *     IpNlpValidateLocalAddress @ 0x1C0061FE0 (IpNlpValidateLocalAddress.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00664AC (IppGetInterfaceIndexFromSocketOption.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0069B98 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppFindLocalAddress @ 0x1C00C192C (IppFindLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017AE78 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00C19B8 (IppFindAddressInScopeEx.c)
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

/*
 * XREFs of IppFindAddressInScope @ 0x1C00BFA4C
 * Callers:
 *     IpNlpValidateLocalAddress @ 0x1C003D2E0 (IpNlpValidateLocalAddress.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C004139C (IppGetInterfaceIndexFromSocketOption.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068D08 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetAllBestRouteParameters @ 0x1C0072A04 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppFindLocalAddress @ 0x1C00BF9EC (IppFindLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017B488 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00BFA78 (IppFindAddressInScopeEx.c)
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

/*
 * XREFs of IppFindAddressOnInterface @ 0x1C01529E0
 * Callers:
 *     IppFindInterfaceByAddress @ 0x1C0152A10 (IppFindInterfaceByAddress.c)
 *     IppRedirectPath @ 0x1C016D730 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C018AA4C (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C018CE10 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018D090 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01918F0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196820 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0196A80 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019AA20 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppFindAddressOnInterfaceEx @ 0x1C003A5EC (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceEx(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}

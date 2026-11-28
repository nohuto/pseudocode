/*
 * XREFs of IppFindAddressOnInterface @ 0x1C01492EC
 * Callers:
 *     IppFindInterfaceByAddress @ 0x1C014931C (IppFindInterfaceByAddress.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C017C198 (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C017D470 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01809D0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C0186150 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0189DC0 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C008CE1C (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, char *a2)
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

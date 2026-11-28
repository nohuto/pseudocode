/*
 * XREFs of IppFindAddressOnInterface @ 0x1C0151DB8
 * Callers:
 *     IppFindInterfaceByAddress @ 0x1C0151DE8 (IppFindInterfaceByAddress.c)
 *     IppRedirectPath @ 0x1C016C960 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C0189CD4 (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C090 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018C310 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0190B00 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C0195A80 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0195CE0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0199C50 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppFindAddressOnInterfaceEx @ 0x1C002DA6C (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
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

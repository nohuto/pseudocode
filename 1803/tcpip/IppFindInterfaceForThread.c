/*
 * XREFs of IppFindInterfaceForThread @ 0x1C008CE70
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C002F9D0 (IpGetAllNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0031B94 (IppGetAllLocalAddressParameters.c)
 *     IpGetAllRouteParameters @ 0x1C003A640 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0072BA0 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C007ED90 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C007F7F0 (IpGetAllResolveNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CCA0 (IppValidateSetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01472B0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C01475B0 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C014BB1C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01578A0 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0159450 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0166970 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C0166CA4 (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C017D470 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C0186150 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppFindInterfaceByLuid @ 0x1C002F878 (IppFindInterfaceByLuid.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 */

__int64 *__fastcall IppFindInterfaceForThread(__int64 a1, _BYTE *a2, char a3, _QWORD *a4)
{
  __int64 *InterfaceByLuid; // rax
  __int64 *v7; // rbx

  InterfaceByLuid = (__int64 *)IppFindInterfaceByLuid(a1, a4);
  v7 = InterfaceByLuid;
  if ( InterfaceByLuid && !IppIsCompartmentAccessibleByThread(*InterfaceByLuid, a2, a3) )
  {
    IppDereferenceInterface(v7);
    return 0LL;
  }
  return v7;
}

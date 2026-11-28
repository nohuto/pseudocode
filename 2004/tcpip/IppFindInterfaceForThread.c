/*
 * XREFs of IppFindInterfaceForThread @ 0x1C00915C8
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C002B470 (IpGetAllRouteParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C0057250 (IpGetAllNeighborParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0077BB0 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C00857F8 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0086670 (IpGetAllResolveNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091174 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00913B4 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C014FDC0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C01500E0 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C0154A7C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0161300 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0163200 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C01735E0 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C017393C (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C090 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018C310 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C0195A80 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0195CE0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C005A388 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceByLuid @ 0x1C0091620 (IppFindInterfaceByLuid.c)
 */

__int64 *__fastcall IppFindInterfaceForThread(__int64 a1, __int128 *a2, char a3, __int64 a4)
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

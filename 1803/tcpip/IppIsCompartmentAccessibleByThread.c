/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C0032068
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C002E380 (IpGetAllSortedAddressParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C002F9D0 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C002FAE0 (IpGetAllSubInterfaceParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0031B94 (IppGetAllLocalAddressParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C0070580 (IpEnumerateAllInterfaces.c)
 *     IppGetNextCompartment @ 0x1C0078E08 (IppGetNextCompartment.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C014BB7C (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01578A0 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C015FEB0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0160F18 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01688B4 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016938C (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01865C0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C003A44C (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

bool __fastcall IppIsCompartmentAccessibleByThread(__int64 a1, _BYTE *a2, char a3)
{
  _BYTE *v4; // rbx
  int v6; // edx
  __int64 v8; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  if ( !a2 )
  {
    v4 = v9;
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), v9);
  }
  v6 = *((_DWORD *)v4 + 1);
  if ( v6 == *(_DWORD *)a1 )
    return 1;
  if ( !a3 && *(_DWORD *)v4 != -1 )
    return 0;
  v8 = *((_QWORD *)v4 + 1) - *(_QWORD *)(a1 + 4);
  if ( !v8 )
    v8 = *((_QWORD *)v4 + 2) - *(_QWORD *)(a1 + 12);
  return !v8 || *(_DWORD *)v4 == -1 && v6 == 1;
}

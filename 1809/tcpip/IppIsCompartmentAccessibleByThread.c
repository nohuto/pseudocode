/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C00DCFF0
 * Callers:
 *     IpEnumerateAllInterfaces @ 0x1C0089980 (IpEnumerateAllInterfaces.c)
 *     IppGetNextCompartment @ 0x1C009A6F4 (IppGetNextCompartment.c)
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00DCE30 (Ipv4SetAllRouteParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C00DFCD0 (IpSetAllNeighborParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C0178D38 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0187910 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0188084 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0191CCC (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0192704 (IppValidateSetAllMfeParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01A82C0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C0068AA4 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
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
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), (__int64)v9);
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

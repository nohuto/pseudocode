/*
 * XREFs of IppIsCompartmentAccessibleByThread @ 0x1C005A388
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0057250 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0059C00 (IpGetAllSubInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C0075390 (IpEnumerateAllInterfaces.c)
 *     IppGetNextCompartment @ 0x1C0081B80 (IppGetNextCompartment.c)
 *     IppFindInterfaceForThread @ 0x1C00915C8 (IppFindInterfaceForThread.c)
 *     IpGetAllSortedAddressParameters @ 0x1C0099AE0 (IpGetAllSortedAddressParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C0154ADC (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0161300 (IpSetAllNeighborParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168220 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0169410 (IppValidateSetAllCompartmentParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0175970 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0176578 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018C310 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018C680 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0195CE0 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196050 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C0028184 (IppGetThreadCompartmentInfo.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 */

bool __fastcall IppIsCompartmentAccessibleByThread(__int64 a1, __int128 *a2, char a3)
{
  __int128 *v4; // rbx
  int v6; // edx
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v4 = a2;
  v9 = 0LL;
  if ( !a2 )
  {
    v4 = &v9;
    IppGetThreadCompartmentInfo(*(_QWORD *)(a1 + 40), (__int64)&v9);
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

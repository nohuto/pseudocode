/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C00C9CBC
 * Callers:
 *     Ipv4pHandleEchoRequest @ 0x1C00C9A88 (Ipv4pHandleEchoRequest.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018A88C (IppSendRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A1604 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A1A70 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AB6C8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C00C9D20 (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(int a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5)
{
  int v7; // edi
  int v8; // esi
  int ScopeId; // eax

  v7 = (int)a3;
  v8 = a2;
  ScopeId = IppGetScopeId(a3, a2);
  return IppRouteToDestination(a1, v8, ScopeId, v7, a4, a5);
}

/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C0090434
 * Callers:
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C0163170 (IppSendRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0181C80 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01820F8 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018BFA0 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C009049C (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(int a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  int v6; // edi
  int v7; // esi
  int ScopeId; // eax

  v6 = (int)a3;
  v7 = a2;
  ScopeId = IppGetScopeId(a3, a2);
  return IppRouteToDestination(a1, v7, ScopeId, v6, a4);
}

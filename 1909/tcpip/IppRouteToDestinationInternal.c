/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C018B9B0
 * Callers:
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018BB38 (IppSendRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A2BF4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A2FC4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01ADF78 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C017E06C (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, void *a2, unsigned int *a3, __int64 a4, __int64 *a5)
{
  unsigned int ScopeId; // eax

  ScopeId = IppGetScopeId(a3, (__int64)a2);
  return IppRouteToDestination(a1, a2, ScopeId, a3, a4, a5);
}

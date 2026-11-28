/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BDA0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005E234 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C005E3C0 (InetResolveSockAddrToAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C005E868 (INETADDR_ISV4MAPPED.c)
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B40F0 (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C00B41A0 (NetioAllocateAndGetIbftTable.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0144B60 (TcpBindEndpointWorkQueueRoutine.c)
 *     WfpAlepQuerySecurity @ 0x1C015FDC8 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0179DB0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01A35AC (Ipv4pConfigureIscsiRoutes.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BB180 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_V4MAPPED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0] && !a->u.Word[1] && !a->u.Word[2] && !a->u.Word[3] && !a->u.Word[4] && a->u.Word[5] == 0xFFFF )
    return 1;
  return result;
}

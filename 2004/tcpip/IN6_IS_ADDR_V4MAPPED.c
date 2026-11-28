/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C007E318
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000EAC0 (TcpResolveConnectRequestToPathAndAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C002298C (INETADDR_ISV4MAPPED.c)
 *     InetResolveSockAddrToAf @ 0x1C0022D38 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0022E98 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpIoControlEndpoint @ 0x1C004F530 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C004FA10 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0072170 (RscLibExIsNBLFitForCoalescing.c)
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F523C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01115A0 (TcpBindEndpointWorkQueueRoutine.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0132234 (NetioAllocateAndGetIbftTable.c)
 *     WfpAlepQuerySecurity @ 0x1C0134298 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156200 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C018EE48 (Ipv4pConfigureIscsiRoutes.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C01981A4 (Ipv6pConfigureIscsiInterface.c)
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

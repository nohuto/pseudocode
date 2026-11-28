/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C00867D8
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00189F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C002F3DC (INETADDR_ISV4MAPPED.c)
 *     InetResolveSockAddrToAf @ 0x1C002F788 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C002F8E8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0063180 (RscLibExIsNBLFitForCoalescing.c)
 *     TcpIoControlEndpoint @ 0x1C006D7E0 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A1328 (IppEvaluateSortInformationEx.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F5A6C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0111E00 (TcpBindEndpointWorkQueueRoutine.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0132D04 (NetioAllocateAndGetIbftTable.c)
 *     WfpAlepQuerySecurity @ 0x1C0134D78 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156E10 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C018FBC8 (Ipv4pConfigureIscsiRoutes.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0198ED4 (Ipv6pConfigureIscsiInterface.c)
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

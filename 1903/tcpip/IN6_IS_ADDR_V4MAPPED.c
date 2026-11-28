/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C0040BD4
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0050B14 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C008CD70 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C008EA08 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B5D20 (IppEvaluateSortInformationEx.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B997C (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C00B9A28 (NetioAllocateAndGetIbftTable.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0146E60 (TcpBindEndpointWorkQueueRoutine.c)
 *     WfpAlepQuerySecurity @ 0x1C0161CE8 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B88C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01A501C (Ipv4pConfigureIscsiRoutes.c)
 *     INETADDR_ISV4MAPPED @ 0x1C01BEE38 (INETADDR_ISV4MAPPED.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BF010 (InetResolveSockAddrPairToPathAndAf.c)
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

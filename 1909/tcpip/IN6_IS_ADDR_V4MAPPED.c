/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C0065CA4
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0004F34 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 *     InetResolveSockAddrToAf @ 0x1C008E440 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C00900D8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B1700 (IppEvaluateSortInformationEx.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00BB8BC (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C00BB968 (NetioAllocateAndGetIbftTable.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01467F0 (TcpBindEndpointWorkQueueRoutine.c)
 *     WfpAlepQuerySecurity @ 0x1C01616D8 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C017B27C (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01A4A0C (Ipv4pConfigureIscsiRoutes.c)
 *     INETADDR_ISV4MAPPED @ 0x1C01BE8F8 (INETADDR_ISV4MAPPED.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BEAD0 (InetResolveSockAddrPairToPathAndAf.c)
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

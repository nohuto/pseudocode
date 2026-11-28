/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8
 * Callers:
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C006C258 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C006C42C (InetResolveSockAddrToAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C006E2F8 (INETADDR_ISV4MAPPED.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0107310 (TcpBindEndpointWorkQueueRoutine.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C012A85C (NetioAllocateAndGetIbftTable.c)
 *     WfpAlepQuerySecurity @ 0x1C012C878 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C014CCC8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C017EDF8 (Ipv4pConfigureIscsiRoutes.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0188540 (Ipv6pConfigureIscsiInterface.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01A44C8 (InetResolveSockAddrPairToPathAndAf.c)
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

/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C008F4C4
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1C0014420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0016980 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeConnection @ 0x1C0018CA0 (WfpAleReauthorizeConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0032B28 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00439F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C004E014 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C004E8D8 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0089F14 (RawSetSockOptEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AD78 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C008C380 (WfpAlepAuthorizePromiscuousMode.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0093DF0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00980F4 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0098AB4 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C009D30C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC (WfpAlepAuthorizeAcceptOld.c)
 *     TcpSetSockOptListener @ 0x1C010B2F0 (TcpSetSockOptListener.c)
 *     TlShimSetInTransportMetadata @ 0x1C01274D8 (TlShimSetInTransportMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0127610 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0127758 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C0131BE0 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C0131C6C (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00457E4 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 544);
}

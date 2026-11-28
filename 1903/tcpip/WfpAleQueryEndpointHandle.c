/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C0088678
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C000ADCC (UdpSetSockOptEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C001AC70 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0043C60 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084694 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00867F0 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 *     RawSetSockOptEndpoint @ 0x1C008BF14 (RawSetSockOptEndpoint.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00922CC (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0096A80 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A59E8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00A666C (TlShimSetOutTransportMetadata.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C00A0 (WfpInspectReceiveControlShimV4.c)
 *     TcpSetSockOptListener @ 0x1C00C0D48 (TcpSetSockOptListener.c)
 *     TlShimSetInTransportMetadata @ 0x1C00CDAF8 (TlShimSetInTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0156DD8 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C015F520 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C015F5AC (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0080E68 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 544);
}

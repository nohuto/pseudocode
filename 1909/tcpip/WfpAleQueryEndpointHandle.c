/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C0089994
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C0007D80 (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00084F0 (WfpAlepReauthorizeInboundConnection.c)
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C001A5AC (UdpSetSockOptEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0085684 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00864C0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00877E0 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     RawSetSockOptEndpoint @ 0x1C008D5E4 (RawSetSockOptEndpoint.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C009399C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0098150 (WfpInspectReceiveControlShimV6.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00A7D3C (TlShimSetOutTransportMetadata.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C1FE0 (WfpInspectReceiveControlShimV4.c)
 *     TcpSetSockOptListener @ 0x1C00C2C88 (TcpSetSockOptListener.c)
 *     TlShimSetInTransportMetadata @ 0x1C00D0448 (TlShimSetInTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C01567A8 (TlShimSetStreamPacketLayerMetadata.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C015EEF0 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C015EF7C (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0081E18 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 544);
}

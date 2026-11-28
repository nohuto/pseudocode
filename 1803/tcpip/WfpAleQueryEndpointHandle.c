/*
 * XREFs of WfpAleQueryEndpointHandle @ 0x1C0084A6C
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0003F24 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0044364 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0049BF4 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeConnection @ 0x1C004D7A8 (WfpAleReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     RawSetSockOptEndpoint @ 0x1C0083444 (RawSetSockOptEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0084184 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C0084760 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C008FDD4 (WfpInspectReceiveControlShimV4.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C011F134 (WfpInspectReceiveControlShimV6.c)
 *     TlShimSetInTransportMetadata @ 0x1C0120884 (TlShimSetInTransportMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C01209B0 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0120AF0 (TlShimSetStreamPacketLayerMetadata.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0120F64 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C012A360 (AlepSetBindRedirectLayerMetadata.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C012A3EC (AlepSetConnectRedirectLayerMetadata.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00060F4 (WfpAleInsertEndpoint.c)
 */

__int64 __fastcall WfpAleQueryEndpointHandle(__int64 a1)
{
  if ( !a1 )
    return 0LL;
  WfpAleInsertEndpoint(a1);
  return *(_QWORD *)(a1 + 544);
}

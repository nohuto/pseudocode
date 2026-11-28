/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C002EE38
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C002ED64 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C0035F50 (IppPacketizeDatagrams.c)
 *     IppLbIndicatePackets @ 0x1C00386D0 (IppLbIndicatePackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003BB90 (Ipv4pFragmentPacketHelper.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0074F30 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0079430 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0079A30 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0079E90 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C007AF18 (IppCreateClonePacketForRaw.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C008F1E0 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0092530 (IgmppCreateMulticastDiscoveryReport.c)
 *     UdpReceiveControlMessages @ 0x1C0098238 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C0098564 (InetInspectReceiveControlMessage.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0098800 (IppInspectSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x1C0099108 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C0099380 (Icmpv6pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009D02C (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114414 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C0114648 (TcpDiscardReceive.c)
 *     RawBeginDelivery @ 0x1C011F63C (RawBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011F678 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C012139C (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C0129EE0 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C012BAE8 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0152F9C (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015BF1C (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C015CB68 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C015CE84 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C015CFD0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015D5C0 (IppInspectInjectTlSend.c)
 *     IppDecomposeUdpPacket @ 0x1C0162CE0 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0171760 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0171980 (IppIpsPrepareNblForL2Forward.c)
 *     IppAddEspHeader @ 0x1C0179210 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C01797AC (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C017A020 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017A26C (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017DFB0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017F15C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C017FC74 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0180060 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C0185CC4 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018D334 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190608 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C01935BC (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0193860 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C01995C0 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019A980 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A7D1C (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C02556C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C0255974 (IdpProcessOutboundPacket.c)
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NetioRetreatNetBuffer(struct _NET_BUFFER *a1, ULONG a2, ULONG a3)
{
  ULONG CurrentMdlOffset; // eax

  CurrentMdlOffset = a1->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
    return NdisRetreatNetBufferDataStart(a1, a2, a3, NetioAllocateMdl);
  a1->DataOffset -= a2;
  a1->DataLength += a2;
  a1->CurrentMdlOffset = CurrentMdlOffset - a2;
  return 0;
}

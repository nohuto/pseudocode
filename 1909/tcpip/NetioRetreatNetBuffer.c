/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C0060BE4
 * Callers:
 *     Icmpv6pHandleError @ 0x1C00160FC (Icmpv6pHandleError.c)
 *     IppPacketizeDatagrams @ 0x1C002EDC0 (IppPacketizeDatagrams.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0052F50 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 *     RawBeginDelivery @ 0x1C0060BAC (RawBeginDelivery.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0061540 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C007B7EC (IppCreateClonePacketForRaw.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0091020 (IgmppCreateMulticastDiscoveryReport.c)
 *     InetInspectReceiveControlMessage @ 0x1C0097E28 (InetInspectReceiveControlMessage.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0099CA0 (MldpCreateMulticastDiscoveryReport.c)
 *     UdpReceiveControlMessages @ 0x1C00A14C8 (UdpReceiveControlMessages.c)
 *     Icmpv4pHandleError @ 0x1C00BE994 (Icmpv4pHandleError.c)
 *     Ipv4pReassembleDatagram @ 0x1C00CA904 (Ipv4pReassembleDatagram.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014AA30 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C014AB74 (TcpDiscardReceive.c)
 *     UdpCreateMessageIndicationsForCoalesced @ 0x1C0150740 (UdpCreateMessageIndicationsForCoalesced.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0151A90 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0152C54 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C0157A7C (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C015966C (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0179644 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C017FC84 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C0180868 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C0180B7C (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C01812A0 (IppInspectInjectTlSend.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C01814B0 (IppInspectSkipNetworkLayerHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0185AC8 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C018F180 (IppIpsPrepareNblForBatchSend.c)
 *     IppAddEspHeader @ 0x1C01954A0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0195A2C (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C0196280 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C01964CC (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C0199CA8 (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C019A68C (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C019AA70 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01A00C4 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv6pHandleRedirect @ 0x1C01A727C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7598 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA360 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C01AB9A0 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01ABB2C (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01ACD30 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B5A7C (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C0257710 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C02579BC (IdpProcessOutboundPacket.c)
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

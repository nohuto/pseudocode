/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C003BEE4
 * Callers:
 *     Icmpv6pHandleError @ 0x1C000691C (Icmpv6pHandleError.c)
 *     IppPacketizeDatagrams @ 0x1C001EDF0 (IppPacketizeDatagrams.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0022390 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C002E560 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00341E0 (Ipv6pFragmentPacketHelper.c)
 *     RawBeginDelivery @ 0x1C003BEAC (RawBeginDelivery.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C003C840 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A95C (IppCreateClonePacketForRaw.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C008F950 (IgmppCreateMulticastDiscoveryReport.c)
 *     InetInspectReceiveControlMessage @ 0x1C0096758 (InetInspectReceiveControlMessage.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00985D0 (MldpCreateMulticastDiscoveryReport.c)
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 *     Icmpv4pHandleError @ 0x1C00BCA54 (Icmpv4pHandleError.c)
 *     Ipv4pReassembleDatagram @ 0x1C00C822C (Ipv4pReassembleDatagram.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CB0A8 (Ipv4SetEchoRequestCreate.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014B084 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C014B1C8 (TcpDiscardReceive.c)
 *     UdpCreateMessageIndicationsForCoalesced @ 0x1C0150D70 (UdpCreateMessageIndicationsForCoalesced.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C01520C0 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0153284 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C01580AC (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C0159C9C (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0179C54 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0180294 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C0180E78 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C018118C (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C01812E0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C01818B0 (IppInspectInjectTlSend.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0181AC0 (IppInspectSkipNetworkLayerHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C01860D8 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C018F790 (IppIpsPrepareNblForBatchSend.c)
 *     IppAddEspHeader @ 0x1C0195AB0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C019603C (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C0196890 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C0196ADC (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0199298 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C019A2B8 (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C019AC9C (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C019B080 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01A06D4 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv6pHandleRedirect @ 0x1C01A787C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7B98 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C01ABFA0 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC12C (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01AD270 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B5FBC (Fl6tpTeredoShuntSendPackets.c)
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

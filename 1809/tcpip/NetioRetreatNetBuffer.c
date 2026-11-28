/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C000257C
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     RawBeginDelivery @ 0x1C00022B8 (RawBeginDelivery.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0002340 (Ipv4pValidateNetBuffer.c)
 *     Icmpv6pHandleError @ 0x1C0068DF4 (Icmpv6pHandleError.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A4B0 (IppCreateClonePacketForRaw.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0093AF0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateStrongClonePacket @ 0x1C00B00FC (IppCreateStrongClonePacket.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C00C1070 (InetInspectReceiveControlMessage.c)
 *     Icmpv4pHandleError @ 0x1C00C96D0 (Icmpv4pHandleError.c)
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00D2868 (Ipv4SetEchoRequestCreate.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01495CC (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C0149710 (TcpDiscardReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C01504A0 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0151604 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C015671C (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C015820C (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0178028 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C017EA0C (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C017F4C8 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C017F73C (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C017FE10 (IppInspectInjectTlSend.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0180020 (IppInspectSkipNetworkLayerHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C01842D0 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C018DF60 (IppIpsPrepareNblForBatchSend.c)
 *     IppAddEspHeader @ 0x1C01943D0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0194998 (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C01951E0 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C0195428 (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0197AB8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C0198C18 (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C01995C0 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01999A0 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C019EF3C (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv6pHandleRedirect @ 0x1C01A5BA0 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pIsFragment @ 0x1C01A9260 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C01A93E8 (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01AA8C0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B2C5C (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C0253690 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C025392C (IdpProcessOutboundPacket.c)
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

/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C003B9C4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateStrongClonePacket @ 0x1C003B8F0 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C00423B0 (IppPacketizeDatagrams.c)
 *     IppLbIndicatePackets @ 0x1C0044BB0 (IppLbIndicatePackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007C7E0 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0080D70 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C00817D0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C00835F8 (IppCreateClonePacketForRaw.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00961D0 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0099510 (IgmppCreateMulticastDiscoveryReport.c)
 *     UdpReceiveControlMessages @ 0x1C009F5B8 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C009F8E4 (InetInspectReceiveControlMessage.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C009FB80 (IppInspectSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x1C00A0488 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A0700 (Icmpv6pHandleError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A3FCC (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114C74 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C0114EA8 (TcpDiscardReceive.c)
 *     RawBeginDelivery @ 0x1C012014C (RawBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0120188 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121EAC (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C012A9F0 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C012C5B0 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C0153BBC (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015CB80 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C015D7D8 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C015DAF4 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015E230 (IppInspectInjectTlSend.c)
 *     IppDecomposeUdpPacket @ 0x1C0163950 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0172530 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0172750 (IppIpsPrepareNblForL2Forward.c)
 *     IppAddEspHeader @ 0x1C017A000 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C017A5DC (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C017AE60 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017B0AC (IppReceiveAuthenticationHeader.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017EDF0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C017FF9C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IPsecInsertIPHeader @ 0x1C0180AB4 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0180EA0 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C0186A64 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018E0B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassembleDatagram @ 0x1C01913E8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x1C01943D8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194698 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01976E4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pIsFragment @ 0x1C019A370 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019A4FC (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019B770 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A8B0C (Fl6tpTeredoShuntSendPackets.c)
 *     IdpProcessInboundPacket @ 0x1C02576C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C0257974 (IdpProcessOutboundPacket.c)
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

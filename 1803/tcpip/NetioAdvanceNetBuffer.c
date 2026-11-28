/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C0032C38
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C00089B0 (TcpTcbReassemblyInsertSegment.c)
 *     IppPacketizeDatagrams @ 0x1C0013B10 (IppPacketizeDatagrams.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0017900 (Ipv4pValidateNetBuffer.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0032E54 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036380 (Ipv6pValidateNetBuffer.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x1C0056960 (IppCreateClonePacketForRaw.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0072640 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C00729F0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00759A0 (Ipv6pFragmentPacketHelper.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0076D48 (IppPrevalidateLoopbackReceive.c)
 *     IppCreateStrongClonePacket @ 0x1C00872BC (IppCreateStrongClonePacket.c)
 *     Icmpv4pHandleError @ 0x1C008F3D4 (Icmpv4pHandleError.c)
 *     UdpReceiveControlMessages @ 0x1C008F800 (UdpReceiveControlMessages.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0090600 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6pProcessOptions @ 0x1C0093260 (Ipv6pProcessOptions.c)
 *     UdpBeginDelivery @ 0x1C009420C (UdpBeginDelivery.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C010E998 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C010F87C (TcpTcbReplayReceive.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0118820 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C011A3A0 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C0153354 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0158F78 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0159074 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01651E0 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C016B8E0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C016BABC (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C016BE2C (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C016C2C0 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C016C590 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C016C710 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C016C82C (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01729C0 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C017A018 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C017BF24 (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C3AC (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C017CFAC (Ipv4pHandleRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0181C80 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01820F8 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C018382C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0185320 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01859C0 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0188FD0 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C0189680 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01897F0 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C0189FAC (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C018AB40 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C018ADA0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C018B650 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C018B760 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C018BC60 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018BFA0 (Icmpv6pHandleEchoRequest.c)
 *     Icmpv6pHandleError @ 0x1C018C2AC (Icmpv6pHandleError.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01952A4 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C0198190 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(struct _NET_BUFFER *a1, ULONG a2)
{
  ULONG v2; // r8d

  if ( a2 )
  {
    v2 = a2 + a1->CurrentMdlOffset;
    if ( v2 >= *(_DWORD *)(a1->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a1, a2, 0, 0LL);
    }
    else
    {
      a1->DataOffset += a2;
      a1->DataLength -= a2;
      a1->CurrentMdlOffset = v2;
    }
  }
}

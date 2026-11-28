/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C003AAA0
 * Callers:
 *     IppCreateStrongClonePacket @ 0x1C003B8F0 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C00423B0 (IppPacketizeDatagrams.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0050158 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007C7E0 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0080D70 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C00817D0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C00835F8 (IppCreateClonePacketForRaw.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C0086630 (Ipv6pSkipNetworkLayerHeaders.c)
 *     UdpReceiveControlMessages @ 0x1C009F5B8 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C009F8E4 (InetInspectReceiveControlMessage.c)
 *     Icmpv4pHandleError @ 0x1C00A0488 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A0700 (Icmpv6pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0AE8 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A3FCC (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114C74 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     UdpBeginDelivery @ 0x1C011E5F8 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0120188 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121EAC (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C015D7D8 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0163950 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0163A58 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C017127C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C017A000 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C017A1F8 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C017A5DC (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C017AAD8 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C017ADE0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C017AF80 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017B0AC (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0180EA0 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C0188870 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C018A810 (Ipv4pProcessOptions.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C018AD44 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018B23C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B774 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018BC84 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C018C984 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01943D8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194698 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0195A9C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195F90 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pProcessOptions @ 0x1C0196504 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0199A70 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C019A1E0 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C019A370 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019AC68 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C019B530 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019B770 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C019C0A0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019C1C0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019C6D4 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019CA7C (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01A1CF0 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01A89C0 (Fl6tpShuntReceiveNetBufferList.c)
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

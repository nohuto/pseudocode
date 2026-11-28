/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C006BD60
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C002EDC0 (IppPacketizeDatagrams.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C003E700 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0052F50 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0061540 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C0064790 (Ipv6pSkipNetworkLayerHeaders.c)
 *     IppCreateStrongClonePacket @ 0x1C006B9DC (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacketForRaw @ 0x1C007B7EC (IppCreateClonePacketForRaw.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     UdpReceiveControlMessages @ 0x1C00A14C8 (UdpReceiveControlMessages.c)
 *     Ipv6pProcessOptions @ 0x1C00BBE68 (Ipv6pProcessOptions.c)
 *     Icmpv4pHandleError @ 0x1C00BE994 (Icmpv4pHandleError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BED80 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00C1598 (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C00C4928 (UdpBeginDelivery.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014AA30 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     UdpCreateMessageIndicationsForCoalesced @ 0x1C0150740 (UdpCreateMessageIndicationsForCoalesced.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C0151A90 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0152C54 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C0180868 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0185AC8 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0185BD0 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018E918 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C01954A0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C0195694 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0195A2C (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C0195F00 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C0196200 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C01963A0 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C01964CC (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C019AA70 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C01A1158 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C01A26D0 (Ipv4pProcessOptions.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A2BF4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A2FC4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3418 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C01A40E0 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01A727C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7598 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A8C24 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9100 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C01AB430 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C01AB800 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01AB9A0 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC268 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C01ACAF0 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01ACD30 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C01AD6D0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01AD7F0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01ADBD8 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01ADF78 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01B0C48 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01B5930 (Fl6tpShuntReceiveNetBufferList.c)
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

/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C002DF20
 * Callers:
 *     IppCreateStrongClonePacket @ 0x1C002ED64 (IppCreateStrongClonePacket.c)
 *     IppPacketizeDatagrams @ 0x1C0035F50 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C005F458 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0074F30 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0079430 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0079A30 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0079E90 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x1C007AF18 (IppCreateClonePacketForRaw.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C007E170 (Ipv6pSkipNetworkLayerHeaders.c)
 *     UdpReceiveControlMessages @ 0x1C0098238 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveControlMessage @ 0x1C0098564 (InetInspectReceiveControlMessage.c)
 *     Icmpv4pHandleError @ 0x1C0099108 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C0099380 (Icmpv6pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0099768 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009D02C (Ipv6pHandleNeighborSolicitation.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114414 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     UdpBeginDelivery @ 0x1C011DAE8 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C011F678 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C012139C (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C015CB68 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C015CFD0 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C0162CE0 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0162DE8 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01704AC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C0179210 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C0179408 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C01797AC (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C0179CA8 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C0179FA0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C017A140 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C017A26C (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0180060 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C0187AD0 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C0189A98 (Ipv4pProcessOptions.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0189FC4 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018A4BC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018A9F4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018AF04 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C018BC04 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01935BC (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0193860 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C0194D2C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0195210 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pProcessOptions @ 0x1C019576C (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0198D40 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C0199430 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01995C0 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C0199E98 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C019A740 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C019A980 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C019B2B0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019B3D0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019B8E4 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019BC8C (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01A0F00 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01A7BD0 (Fl6tpShuntReceiveNetBufferList.c)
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

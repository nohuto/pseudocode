/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C006AED0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001EDF0 (IppPacketizeDatagrams.c)
 *     Ipv4pValidateNetBuffer @ 0x1C002E560 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00341E0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C003C840 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C003F460 (Ipv6pSkipNetworkLayerHeaders.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0057ED4 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     IppCreateStrongClonePacket @ 0x1C006AB4C (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A95C (IppCreateClonePacketForRaw.c)
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 *     Ipv6pProcessOptions @ 0x1C00B9F28 (Ipv6pProcessOptions.c)
 *     Icmpv4pHandleError @ 0x1C00BCA54 (Icmpv4pHandleError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BCE40 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 *     UdpBeginDelivery @ 0x1C00C29E8 (UdpBeginDelivery.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014B084 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     UdpCreateMessageIndicationsForCoalesced @ 0x1C0150D70 (UdpCreateMessageIndicationsForCoalesced.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C01520C0 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0153284 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C0180E78 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C01812E0 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C01860D8 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C01861E0 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018EF28 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C0195AB0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C0195CA4 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C019603C (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C0196510 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C0196810 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C01969B0 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C0196ADC (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C019B080 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C01A1768 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C01A2CE0 (Ipv4pProcessOptions.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A3204 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A35D4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3A28 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C01A46F0 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01A787C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7B98 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A9224 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9700 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C01ABA30 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C01ABE00 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01ABFA0 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC7C8 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C01AD030 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01AD270 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C01ADC10 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01ADD30 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01AE118 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AE4B8 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01B1188 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01B5E70 (Fl6tpShuntReceiveNetBufferList.c)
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

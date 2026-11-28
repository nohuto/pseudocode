/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C00025B4
 * Callers:
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0001CFC (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0002340 (Ipv4pValidateNetBuffer.c)
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0038A3C (TcpTcbReassemblyInsertSegment.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A4B0 (IppCreateClonePacketForRaw.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0093AF0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C0099790 (Ipv6pSkipNetworkLayerHeaders.c)
 *     IppCreateStrongClonePacket @ 0x1C00B00FC (IppCreateStrongClonePacket.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 *     Ipv6pProcessOptions @ 0x1C00C7FC8 (Ipv6pProcessOptions.c)
 *     Icmpv4pHandleError @ 0x1C00C96D0 (Icmpv4pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00C9A88 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00C9DAC (Icmpv4pHandleEchoReplyAndError.c)
 *     UdpBeginDelivery @ 0x1C00CFD94 (UdpBeginDelivery.c)
 *     Ipv4pProcessOptions @ 0x1C00D063C (Ipv4pProcessOptions.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01495CC (TcpCanonicalizeUrgentTcbDatagram.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1C01504A0 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x1C0151604 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C017F4C8 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 *     IppDecomposeUdpPacket @ 0x1C01842D0 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C01843D8 (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C018D6E4 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C01943D0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C01945C4 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C0194998 (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C0194E58 (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C0195160 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C0195300 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C0195428 (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C01999A0 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C019FE68 (IdpReadDataFromNb.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A1604 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A1A70 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1F70 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C01A2BC8 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01A5BA0 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A74CC (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A7B04 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C01A8CD0 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C01A90C0 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C01A9260 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01A9A7C (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C01AA650 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01AA8C0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C01AB1C0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01AB2E0 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AB6C8 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C01AF468 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C01B2B10 (Fl6tpShuntReceiveNetBufferList.c)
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

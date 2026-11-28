/*
 * XREFs of WPP_SF_q @ 0x1C00F5F68
 * Callers:
 *     TcpBwInitializeBandwidthBlock @ 0x1C000C648 (TcpBwInitializeBandwidthBlock.c)
 *     TcpEnqueueTcbSend @ 0x1C000F550 (TcpEnqueueTcbSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0015688 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1C001CD50 (WfpAleAuthorizeAccept.c)
 *     WfpAleReauthorizeConnection @ 0x1C0023940 (WfpAleReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0025CB0 (WfpAleAuthorizeReceive.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1C003CF30 (IpNlpSetPathBandwidthInfo.c)
 *     TcpRetransmitTcbSend @ 0x1C005079C (TcpRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0054480 (TcpNotifyTcbDelay.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C0080264 (TcpBwUpdateEre.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00A4C50 (InetSetPathBHConfirmationAf.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C010F960 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C010F9D8 (TcpBwAbortAllOutboundEstimation.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C0118A7C (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSend @ 0x1C0118C90 (CTcpSend.c)
 *     CTcpTryToOpenDWnd @ 0x1C01196D4 (CTcpTryToOpenDWnd.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0133340 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecFwAddFlowContext @ 0x1C017F220 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C017F3F0 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x1C0186BEC (IPSecResponderNegotiateSa.c)
 *     PtClientReleasePortRange @ 0x1C01B4C5C (PtClientReleasePortRange.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1C01B7B84 (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01B7BEC (FseFreeSocketOpContext.c)
 *     FseWskOpReceive @ 0x1C01B8210 (FseWskOpReceive.c)
 *     FseProcessClientInitRequest @ 0x1C01B8A74 (FseProcessClientInitRequest.c)
 *     FseSendRequestMessage @ 0x1C01B93B8 (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1C01B9814 (HandleMessageSendFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0239844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0239D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C023A190 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C023B5C4 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C023C2C4 (IPsecHandleSALookupFailure.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C023ED38 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C023FC0C (IPSecTraceTokens.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C0241D50 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C0241EA0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0242D90 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0242EC0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0243B04 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0244288 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02469EC (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251668 (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0251D60 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x1C025209C (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02520FC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}

/*
 * XREFs of WPP_SF_q @ 0x1C00F0F8C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     TcpBwUpdateEre @ 0x1C00649B0 (TcpBwUpdateEre.c)
 *     IpNlpSetPathInfo @ 0x1C0065C00 (IpNlpSetPathInfo.c)
 *     TcpNotifyTcbDelay @ 0x1C006743C (TcpNotifyTcbDelay.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     RawSendMessages @ 0x1C0085054 (RawSendMessages.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0104B8C (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C0104C00 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0104D00 (TcpBwInitializeBandwidthBlock.c)
 *     TcpOffloadIndicateToClient @ 0x1C010C7A0 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveHandler @ 0x1C010C950 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     TcpRtbNotifyDelivery @ 0x1C011077C (TcpRtbNotifyDelivery.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C01131E0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSendCallback @ 0x1C01133F0 (CTcpSendCallback.c)
 *     CTcpTryToOpenDWnd @ 0x1C0113F5C (CTcpTryToOpenDWnd.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C012B0A0 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecFwAddFlowContext @ 0x1C0170E50 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C0171010 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x1C01784E8 (IPSecResponderNegotiateSa.c)
 *     InetSetPathBHConfirmationAf @ 0x1C01A485C (InetSetPathBHConfirmationAf.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0215820 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0215C5C (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0216060 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C0217410 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C02180A0 (IPsecHandleSALookupFailure.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C021AA38 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C021B848 (IPSecTraceTokens.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C021D940 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C021DA90 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C021E970 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C021EAA0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C021F6B4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C021FE24 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02223D4 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C022C984 (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C022D058 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x1C022D388 (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C022D3E8 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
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

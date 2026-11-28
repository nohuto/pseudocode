/*
 * XREFs of WPP_SF_q @ 0x1C0138C2C
 * Callers:
 *     InetSetPathBHConfirmationAf @ 0x1C0001990 (InetSetPathBHConfirmationAf.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0046EAC (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeConnect @ 0x1C004D108 (WfpAleAuthorizeConnect.c)
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C005754C (TcpNotifyTcbDelay.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     IpNlpSetPathInfo @ 0x1C006AFD0 (IpNlpSetPathInfo.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1C006B4F8 (IpNlpSetPathBandwidthInfo.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B23E0 (WfpAleAuthorizeAccept.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00C2990 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C3F4C (TcpBwStopOutboundEstimation.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00C507C (TcpBwInitializeBandwidthBlock.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00CCF00 (InetSetPathConnectionFailedAf.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C014C808 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSend @ 0x1C014CA1C (CTcpSend.c)
 *     CTcpTryToOpenDWnd @ 0x1C014D530 (CTcpTryToOpenDWnd.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C01602B0 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecFwAddFlowContext @ 0x1C0199680 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C0199840 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x1C01A0858 (IPSecResponderNegotiateSa.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C023AEE8 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C023B408 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C023B83C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C023CC50 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C0240228 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C02410C4 (IPSecTraceTokens.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C0242F70 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C02430C0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0243F70 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C02440B0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0244D0C (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0245494 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02477BC (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251868 (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0251F60 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x1C025229C (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02522FC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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

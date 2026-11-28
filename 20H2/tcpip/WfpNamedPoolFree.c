/*
 * XREFs of WfpNamedPoolFree @ 0x1C0003990
 * Callers:
 *     WfpAleFreePeerTargetName @ 0x1C0003944 (WfpAleFreePeerTargetName.c)
 *     InetStartInspectionModule @ 0x1C0120E48 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C0121658 (InetStopInspectionModule.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C01220E4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0122BC0 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124DC0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C01250FC (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimDirectClassify @ 0x1C0127094 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C012871C (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0129120 (WfpIsLayerOffloadPossible.c)
 *     WfpPacketQueueDestroy @ 0x1C012A178 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C012A364 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C012A43C (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C012A990 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C012A9F0 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012F454 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012F660 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F9CC (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0133340 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecInitiateTransportKeying @ 0x1C017E798 (IPSecInitiateTransportKeying.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C01829A0 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x1C0182D80 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01830EC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01836D0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C0183D5C (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0183DF4 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPSecDeRefItomIf @ 0x1C01842D4 (IPSecDeRefItomIf.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C0185820 (IPSecDetermineSaMatchOutbound.c)
 *     WfpGetMD5HashBytes @ 0x1C0189478 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0239844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023B15C (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C023B370 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C023C2C4 (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023CA44 (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023DF9C (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C023E790 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C023E820 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C02409DC (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C0240A18 (IPsecFreeIPsecId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0243E1C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDestroyHashTable @ 0x1C02482AC (IPSecDestroyHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0249C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0249E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024B9D0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024DA94 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C024F60C (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C024F648 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C024FEB4 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0250190 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C02504F0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C0250650 (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C0250BB0 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0250C38 (IPsecStartOffloadHeurestics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNamedPoolFree(ULONG Tag, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    ExFreePoolWithTag(*a2, Tag);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}

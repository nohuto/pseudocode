/*
 * XREFs of WfpNamedPoolFree @ 0x1C00745B0
 * Callers:
 *     WfpAleFreePeerTargetName @ 0x1C0074564 (WfpAleFreePeerTargetName.c)
 *     InetStartInspectionModule @ 0x1C0120338 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C0120B48 (InetStopInspectionModule.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C01215D4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C01220B0 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C01242B0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C01245EC (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimDirectClassify @ 0x1C0126578 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0127C0C (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0128610 (WfpIsLayerOffloadPossible.c)
 *     WfpPacketQueueDestroy @ 0x1C0129668 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C0129854 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C012992C (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C0129E80 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C0129EE0 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012E994 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012EBA0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012EF0C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0132870 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecInitiateTransportKeying @ 0x1C017D958 (IPSecInitiateTransportKeying.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C0181B60 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x1C0181F40 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01822AC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0182890 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C0182F1C (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0182FB4 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPSecDeRefItomIf @ 0x1C0183494 (IPSecDeRefItomIf.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01849E0 (IPSecDetermineSaMatchOutbound.c)
 *     WfpGetMD5HashBytes @ 0x1C01886D8 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0237844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023915C (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0239370 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C023A2C4 (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023AA44 (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023BF9C (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C023C790 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C023C820 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C023E9DC (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C023EA18 (IPsecFreeIPsecId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0241E1C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDestroyHashTable @ 0x1C02462AC (IPSecDestroyHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C02499D0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024BA94 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C024D60C (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C024D648 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C024DEB4 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E190 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C024E4F0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C024E650 (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C024EBB0 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C024EC38 (IPsecStartOffloadHeurestics.c)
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

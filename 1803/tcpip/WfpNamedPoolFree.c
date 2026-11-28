/*
 * XREFs of WfpNamedPoolFree @ 0x1C0079E1C
 * Callers:
 *     WfpAleFreePeerTargetName @ 0x1C0079DD0 (WfpAleFreePeerTargetName.c)
 *     InetStartInspectionModule @ 0x1C0119454 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C0119C10 (InetStopInspectionModule.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C011A5E0 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C011B074 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C011D294 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C011D5B4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimDirectClassify @ 0x1C011F9BC (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C01219C8 (WfpIsLayerOffloadPossible.c)
 *     WfpPacketQueueDestroy @ 0x1C0122988 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C0122B54 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C0122C1C (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C0123130 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C0123188 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0127684 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C0127880 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0127D34 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C012B0A0 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecInitiateTransportKeying @ 0x1C0170434 (IPSecInitiateTransportKeying.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C0174478 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x1C0174850 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0174B8C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0175174 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01757F8 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0175878 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPSecDeRefItomIf @ 0x1C0175D0C (IPSecDeRefItomIf.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C0177144 (IPSecDetermineSaMatchOutbound.c)
 *     WfpGetMD5HashBytes @ 0x1C017ABA0 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0215820 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0216FD8 (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C02171C0 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C02180A0 (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C021881C (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C0219D34 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C021A4D0 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C021A544 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C021C608 (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C021C644 (IPsecFreeIPsecId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C021F9B0 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDestroyHashTable @ 0x1C0223CB8 (IPSecDestroyHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C02254E8 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C02256EC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C022714C (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0229008 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C022AA20 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C022AA58 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C022B2B8 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C022B570 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C022B8C0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C022BA1C (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C022BF58 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C022BFD0 (IPsecStartOffloadHeurestics.c)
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

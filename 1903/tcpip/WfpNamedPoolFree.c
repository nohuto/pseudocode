/*
 * XREFs of WfpNamedPoolFree @ 0x1C00A735C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0037974 (WfpTlShimInspectRecvTcpDatagram.c)
 *     InetStartInspectionModule @ 0x1C00A2978 (InetStartInspectionModule.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A59E8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     IPSecDeRefItomIf @ 0x1C00A684C (IPSecDeRefItomIf.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00A6F2C (WfpIsLayerOffloadPossible.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00A78D0 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BBDC4 (ProcessInboundTransportLayerClassify.c)
 *     InetStopInspectionModule @ 0x1C0152A40 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0154ABC (WfpAddRemovePerProcessorContexts.c)
 *     WfpPacketQueueDestroy @ 0x1C0157A6C (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C0157C54 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C0157D28 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C0158050 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C01580AC (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C015C4B4 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C015C6B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015CA54 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C01602B0 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecInitiateTransportKeying @ 0x1C0198C4C (IPSecInitiateTransportKeying.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C019CBB4 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x1C019CFA0 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C019D314 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C019D8E8 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C019DFCC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C019E064 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019F508 (IPSecDetermineSaMatchOutbound.c)
 *     WfpGetMD5HashBytes @ 0x1C01A2358 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C023AEE8 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023C7F4 (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C023CA00 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023E0E0 (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023F490 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C023FC84 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C023FD14 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C0241E80 (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C0241EBC (IPsecFreeIPsecId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0245020 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDestroyHashTable @ 0x1C0248FC8 (IPSecDestroyHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C024A79C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C024A87C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024C2A0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024E270 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C024F96C (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C024F9A4 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C0250184 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0250460 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C02507B0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C025090C (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C0250E68 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0250EF0 (IPsecStartOffloadHeurestics.c)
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

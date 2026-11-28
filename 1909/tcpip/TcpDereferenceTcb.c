/*
 * XREFs of TcpDereferenceTcb @ 0x1C0065F5C
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C005C190 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0060760 (TcpTlProviderReleaseIndicationList.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C00654F4 (TcpInspectFin.c)
 *     TcpUnlinkNcmContext @ 0x1C0065E80 (TcpUnlinkNcmContext.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0065F10 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpFlushDelay @ 0x1C0085414 (TcpFlushDelay.c)
 *     TcpMatchControlReceive @ 0x1C00854CC (TcpMatchControlReceive.c)
 *     WfpAleStreamLayerChanged @ 0x1C008AB20 (WfpAleStreamLayerChanged.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00C6CAC (TcpConnectionRundown.c)
 *     TcpDeleteTcbWithSource @ 0x1C00CC140 (TcpDeleteTcbWithSource.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0132C30 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C0132CC0 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C0132F30 (InetInspectReceiveComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0134AF4 (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C0136D20 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C01374AC (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C013758C (TcpLoopbackTcbSend.c)
 *     TcpCleanupTimerTcb @ 0x1C013A15C (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C013A250 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013A50C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C050 (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C013C470 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C013ED40 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpInjectReceive @ 0x1C0141250 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141628 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0143C58 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C014AFA8 (TcpRecordSoftErrorDatagram.c)
 *     WfpAleCompleteOperation @ 0x1C0163D50 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
    TcpCleanupTcb(a1);
  return v1;
}

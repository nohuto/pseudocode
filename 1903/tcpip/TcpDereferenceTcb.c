/*
 * XREFs of TcpDereferenceTcb @ 0x1C0040E4C
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpInspectFin @ 0x1C002BEC0 (TcpInspectFin.c)
 *     TcpSendDatagramsComplete @ 0x1C0037490 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C003BA60 (TcpTlProviderReleaseIndicationList.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpUnlinkNcmContext @ 0x1C0040D70 (TcpUnlinkNcmContext.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0040E00 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcb @ 0x1C0065568 (TcpDisconnectTcb.c)
 *     TcpFlushDelay @ 0x1C0084424 (TcpFlushDelay.c)
 *     TcpMatchControlReceive @ 0x1C00844DC (TcpMatchControlReceive.c)
 *     WfpAleStreamLayerChanged @ 0x1C00894E0 (WfpAleStreamLayerChanged.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00C45FC (TcpConnectionRundown.c)
 *     TcpDeleteTcbWithSource @ 0x1C00C97F0 (TcpDeleteTcbWithSource.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01332C0 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C0133350 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C01335C0 (InetInspectReceiveComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0135184 (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C01373B0 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C0137B28 (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 *     TcpCleanupTimerTcb @ 0x1C013A7CC (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C013A8C0 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013AB7C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C6C0 (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C013CAE0 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C013F3B0 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141C98 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01442C8 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C014B5D8 (TcpRecordSoftErrorDatagram.c)
 *     WfpAleCompleteOperation @ 0x1C0164360 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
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

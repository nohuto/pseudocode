/*
 * XREFs of TcpDereferenceTcb @ 0x1C000AFA0
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00017E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpInspectFin @ 0x1C00091C8 (TcpInspectFin.c)
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpDisconnectTcb @ 0x1C000E498 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C000F550 (TcpEnqueueTcbSend.c)
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectReceive @ 0x1C004EE4C (TcpInspectReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0056C00 (TcpLeaveTcbDelivery.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C007C6D0 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C007D670 (TcpTlProviderReleaseIndicationList.c)
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F7A0 (WfpAleStreamLayerChanged.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009A8E4 (TcpTailLossProbeTcbSend.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F0C00 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C00F0C90 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C00F0F50 (InetInspectReceiveComplete.c)
 *     TcpConnectionRundown @ 0x1C00F6AEC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F7BA8 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F90AC (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C00FEDAC (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00FF550 (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF630 (TcpLoopbackTcbSend.c)
 *     TcpCleanupTimerTcb @ 0x1C0102870 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0102960 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeleteTcbWithSource @ 0x1C0102F40 (TcpDeleteTcbWithSource.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C01047CC (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C0104BF0 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C01065BC (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0107CD4 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C01095F0 (TcpUnlinkNcmContext.c)
 *     TcpInjectReceive @ 0x1C010A228 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A600 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DFD0 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpMatchControlReceive @ 0x1C011543C (TcpMatchControlReceive.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0115614 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbControlReceive @ 0x1C0115C10 (TcpTcbControlReceive.c)
 *     TcpFlushDelay @ 0x1C0117C14 (TcpFlushDelay.c)
 *     WfpAleCompleteOperation @ 0x1C0137630 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C006593C (TcpCleanupTcb.c)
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

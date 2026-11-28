/*
 * XREFs of TcpDereferenceTcb @ 0x1C0064894
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00017E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 *     TcpInspectFin @ 0x1C002EF10 (TcpInspectFin.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpInspectReceive @ 0x1C005C36C (TcpInspectReceive.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpFlushDelay @ 0x1C0064930 (TcpFlushDelay.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpSendDatagramsComplete @ 0x1C0074E20 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0075DC0 (TcpTlProviderReleaseIndicationList.c)
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 *     WfpAleStreamLayerChanged @ 0x1C00888F0 (WfpAleStreamLayerChanged.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0093904 (TcpTailLossProbeTcbSend.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F03F0 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C00F0480 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C00F0740 (InetInspectReceiveComplete.c)
 *     TcpConnectionRundown @ 0x1C00F62BC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F7378 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F887C (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C00FE548 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00FECEC (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FEDCC (TcpLoopbackTcbSend.c)
 *     TcpCleanupTimerTcb @ 0x1C0102010 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0102100 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpDeleteTcbWithSource @ 0x1C01026E0 (TcpDeleteTcbWithSource.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0103F6C (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C0104390 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0107474 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C0108D90 (TcpUnlinkNcmContext.c)
 *     TcpInjectReceive @ 0x1C01099C8 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0109DA0 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010D770 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpMatchControlReceive @ 0x1C0114BDC (TcpMatchControlReceive.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0114DB4 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbControlReceive @ 0x1C01153B0 (TcpTcbControlReceive.c)
 *     WfpAleCompleteOperation @ 0x1C0136B50 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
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

/*
 * XREFs of TcpDereferenceTcb @ 0x1C005E768
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpInspectFin @ 0x1C0033E74 (TcpInspectFin.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     WfpAleStreamLayerChanged @ 0x1C00415C0 (WfpAleStreamLayerChanged.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 *     TcpSendDatagramsComplete @ 0x1C008C170 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C008EDE0 (TcpTlProviderReleaseIndicationList.c)
 *     TcpInspectReceive @ 0x1C00965A4 (TcpInspectReceive.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 *     TcpMatchControlReceive @ 0x1C00BF1FC (TcpMatchControlReceive.c)
 *     TcpTcbControlReceive @ 0x1C00BF370 (TcpTcbControlReceive.c)
 *     TcpConnectionRundown @ 0x1C00D39BC (TcpConnectionRundown.c)
 *     TcpDeleteTcbWithSource @ 0x1C00D8C5C (TcpDeleteTcbWithSource.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0130990 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C0130A20 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C0130C90 (InetInspectReceiveComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0132708 (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C0134908 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C0134F74 (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
 *     TcpCleanupTimerTcb @ 0x1C0137C0C (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0137D00 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0137F58 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0139AA0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0139D30 (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C013A140 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C013C904 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C013D410 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C013ED90 (TcpUnlinkNcmContext.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C013FD1C (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01422A4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0149ABC (TcpRecordSoftErrorDatagram.c)
 *     WfpAleCompleteOperation @ 0x1C01624C0 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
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

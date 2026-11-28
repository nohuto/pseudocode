/*
 * XREFs of TcpDereferenceTcb @ 0x1C006B454
 * Callers:
 *     TcpInspectFin @ 0x1C0001008 (TcpInspectFin.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001C50 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0002410 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C006B2FC (TcpAbortTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     TcpSendDatagramsComplete @ 0x1C0070200 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0072FD0 (TcpTlProviderReleaseIndicationList.c)
 *     WfpAleStreamLayerChanged @ 0x1C0082E74 (WfpAleStreamLayerChanged.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 *     TcpMatchControlReceive @ 0x1C0090098 (TcpMatchControlReceive.c)
 *     TcpTcbControlReceive @ 0x1C0090534 (TcpTcbControlReceive.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00E9A90 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C00E9B10 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C00E9DB0 (InetInspectReceiveComplete.c)
 *     TcpConnectionRundown @ 0x1C00EB020 (TcpConnectionRundown.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00EC284 (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C00EF310 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00EFA2C (TcpInspectCompleteTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00F2FAC (TcpCleanupTimerTcb.c)
 *     TcpCloseLoopbackTcb @ 0x1C00F3040 (TcpCloseLoopbackTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00F3438 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00F36D0 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDeleteTcbWithSource @ 0x1C00F3EE0 (TcpDeleteTcbWithSource.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00F58A0 (TcpProcessConnectCompleteLoopback.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C00F5C90 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C00F8BC4 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C00FA430 (TcpUnlinkNcmContext.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C00FE910 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CleanupConnectionBlock @ 0x1C010013C (CleanupConnectionBlock.c)
 *     OlmUploadConnections @ 0x1C0104060 (OlmUploadConnections.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C010F264 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C010F87C (TcpTcbReplayReceive.c)
 *     WfpAleCompleteOperation @ 0x1C012F0A0 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rcx

  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 512);
    }
    else
    {
      v3 = (_QWORD *)(a1 + 512);
      *v3 = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v3);
    }
  }
  return v1;
}

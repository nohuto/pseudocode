/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C006A4CC
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C00019A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00080B0 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C001AC80 (TcpTimerMppTimeoutHandler.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C002E2A8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005A3D0 (TcpApplySynOptionsToTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C005E4B4 (TcpGetTcbConnectionObject.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0062D60 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpFastRetransmitTcbSend @ 0x1C006A538 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C006D164 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
 *     TcpBeginProbeTcbSend @ 0x1C006E344 (TcpBeginProbeTcbSend.c)
 *     TcpIndicateData @ 0x1C006F700 (TcpIndicateData.c)
 *     TcpScheduleFlushDelay @ 0x1C006FB34 (TcpScheduleFlushDelay.c)
 *     TcpPowerStateChangeHandler @ 0x1C0086AA0 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0086AE8 (TcpTimerPowerStateChangeHandler.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C008E360 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpResetSend @ 0x1C008ED0C (TcpResetSend.c)
 *     TcpControlReceive @ 0x1C008FFB0 (TcpControlReceive.c)
 *     TcpFlushTcbInput @ 0x1C0094398 (TcpFlushTcbInput.c)
 *     TcpReenterReceiveDpc @ 0x1C00944D0 (TcpReenterReceiveDpc.c)
 *     TcpContinueProbeTcbSend @ 0x1C00EF4D8 (TcpContinueProbeTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C00F0014 (TcpRecordLimitOnTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C00F0200 (TcpRestartTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C00F0718 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C00F0850 (TcpSynTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C00F3D90 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C00F4444 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C00F5068 (TcpInitializeTimerTcb.c)
 *     TcpStartTcbModule @ 0x1C00F7EC0 (TcpStartTcbModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00FA55C (TcpUpdateRateLimitingSetting.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00FA99C (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C00FBB08 (TcpRestartNormalTcbDelivery.c)
 *     TcpRestartTimer @ 0x1C00FD764 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C00FE910 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C00FF5B0 (TcpRepartitionTimerWheels.c)
 *     TcpStartPartitionModule @ 0x1C00FFC50 (TcpStartPartitionModule.c)
 *     InitializeConnectionBlock @ 0x1C01002E0 (InitializeConnectionBlock.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0100D04 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C0103220 (OlmRecordOffloadOperationFailure.c)
 *     OlmReinstateConnection @ 0x1C0103318 (OlmReinstateConnection.c)
 *     OlmRssUpdateTimers @ 0x1C0103638 (OlmRssUpdateTimers.c)
 *     OlmStartTimerOcb @ 0x1C01038A4 (OlmStartTimerOcb.c)
 *     OlmTimeoutHandler @ 0x1C01039A8 (OlmTimeoutHandler.c)
 *     UpdateDecayingActivityLevel @ 0x1C0104A1C (UpdateDecayingActivityLevel.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0104D00 (TcpBwInitializeBandwidthBlock.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01052DC (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010579C (TcpCompleteAcceptSynTcb.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C010ADE0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpCopyDelegatedState @ 0x1C010B300 (TcpCopyDelegatedState.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C010C5C0 (TcpOffloadFlushDelayQueue.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C010D500 (TcpOffloadSatisfyReceives.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 *     TcpCaptureTcbInput @ 0x1C010FD18 (TcpCaptureTcbInput.c)
 *     TcpRestoreTcbInput @ 0x1C010FDE4 (TcpRestoreTcbInput.c)
 *     TcpRtbNotifyDelivery @ 0x1C011077C (TcpRtbNotifyDelivery.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

unsigned __int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v3; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = &TimerTable[51 * a1];
  if ( a2 || MEMORY[0xFFFFF78000000008] != v3[3] )
  {
    v3[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * a1], MEMORY[0xFFFFF78000000008]);
    v3[3] = v2;
  }
  return v3[2];
}

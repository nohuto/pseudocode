/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C000C76C
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     TcpFastRetransmitTcbSend @ 0x1C000A3F0 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C000BEB0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpEnqueueTcbSack @ 0x1C000BF50 (TcpEnqueueTcbSack.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00149D0 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0018440 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpGetTcbConnectionObject @ 0x1C002F9AC (TcpGetTcbConnectionObject.c)
 *     TcpScheduleFlushDelay @ 0x1C004F07C (TcpScheduleFlushDelay.c)
 *     TcpTcbSetReassembly @ 0x1C0051E78 (TcpTcbSetReassembly.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0051FA4 (TcpOptionsForTcbAckSend.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0053A20 (TcpTimerMppTimeoutHandler.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0054FF0 (TcpSatisfyReceiveRequests.c)
 *     TcpReenterReceiveDpc @ 0x1C00555E0 (TcpReenterReceiveDpc.c)
 *     TcpIndicateData @ 0x1C0056870 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C0056C00 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C005B950 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C00879F4 (TcpLimitedTransmitTcbSend.c)
 *     TcpPowerStateChangeHandler @ 0x1C0095198 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C00951E0 (TcpTimerPowerStateChangeHandler.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009A8E4 (TcpTailLossProbeTcbSend.c)
 *     TcpCcmSpuriousTimeout @ 0x1C009DB30 (TcpCcmSpuriousTimeout.c)
 *     TcpFlushTcbInput @ 0x1C00A2624 (TcpFlushTcbInput.c)
 *     OlmRssUpdateTimers @ 0x1C00FCA24 (OlmRssUpdateTimers.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FEFC0 (TcpContinueProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FFC84 (TcpResetSend.c)
 *     TcpStartTimerSynTcb @ 0x1C01001E4 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C010034C (TcpSynTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0102DC4 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0103514 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C0103F68 (TcpInitializeTimerTcb.c)
 *     TcpStartTcbModule @ 0x1C0106E80 (TcpStartTcbModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C010971C (TcpUpdateRateLimitingSetting.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C010997C (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C0109F44 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C010A228 (TcpInjectReceive.c)
 *     TcpRestartTimer @ 0x1C010CC38 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DFD0 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C010ED2C (TcpRepartitionTimerWheels.c)
 *     TcpStartPartitionModule @ 0x1C010F370 (TcpStartPartitionModule.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C010FD74 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0110334 (TcpCompleteAcceptSynTcb.c)
 *     TcpControlReceive @ 0x1C0114DB8 (TcpControlReceive.c)
 *     TcpFinAcknowledged @ 0x1C0115014 (TcpFinAcknowledged.c)
 *     CubicEcnEcho @ 0x1C0116B24 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0117AA0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOutputTcbDelay @ 0x1C0117E0C (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

__int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v3; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = &TimerTable[51 * a1];
  if ( a2 || MEMORY[0xFFFFF78000000008] != v3[3] )
  {
    v3[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a1], MEMORY[0xFFFFF78000000008]);
    v3[3] = v2;
  }
  return v3[2];
}

/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C0003688
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0002E6C (TcpEnqueueTcbSack.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000B880 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000E510 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpGetTcbConnectionObject @ 0x1C0022F5C (TcpGetTcbConnectionObject.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005C0A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpScheduleFlushDelay @ 0x1C005C59C (TcpScheduleFlushDelay.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C005CA7C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C005CC50 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpTcbSetReassembly @ 0x1C0061178 (TcpTcbSetReassembly.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00612A4 (TcpOptionsForTcbAckSend.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0062D20 (TcpTimerMppTimeoutHandler.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00642F0 (TcpSatisfyReceiveRequests.c)
 *     TcpFlushDelay @ 0x1C0064930 (TcpFlushDelay.c)
 *     TcpReenterReceiveDpc @ 0x1C0064CB0 (TcpReenterReceiveDpc.c)
 *     TcpIndicateData @ 0x1C0065F40 (TcpIndicateData.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C006A940 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpPowerStateChangeHandler @ 0x1C008E1A8 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C008E1F0 (TcpTimerPowerStateChangeHandler.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0093904 (TcpTailLossProbeTcbSend.c)
 *     TcpFlushTcbInput @ 0x1C0094874 (TcpFlushTcbInput.c)
 *     TcpCcmSpuriousTimeout @ 0x1C0096D70 (TcpCcmSpuriousTimeout.c)
 *     OlmRssUpdateTimers @ 0x1C00FC1F4 (OlmRssUpdateTimers.c)
 *     TcpContinueProbeTcbSend @ 0x1C00FE75C (TcpContinueProbeTcbSend.c)
 *     TcpResetSend @ 0x1C00FF420 (TcpResetSend.c)
 *     TcpStartTimerSynTcb @ 0x1C00FF984 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C00FFAEC (TcpSynTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0102564 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0102CB4 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C0103708 (TcpInitializeTimerTcb.c)
 *     TcpStartTcbModule @ 0x1C0106620 (TcpStartTcbModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C0108EBC (TcpUpdateRateLimitingSetting.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C010911C (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C01096E4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C01099C8 (TcpInjectReceive.c)
 *     TcpRestartTimer @ 0x1C010C3D8 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010D770 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C010E4CC (TcpRepartitionTimerWheels.c)
 *     TcpStartPartitionModule @ 0x1C010EB10 (TcpStartPartitionModule.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C010F514 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FAD4 (TcpCompleteAcceptSynTcb.c)
 *     TcpControlReceive @ 0x1C0114558 (TcpControlReceive.c)
 *     TcpFinAcknowledged @ 0x1C01147B4 (TcpFinAcknowledged.c)
 *     CubicEcnEcho @ 0x1C01162C4 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0117240 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

__int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  __int64 v2; // rbx
  char *v3; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = (char *)TimerTable + 408 * a1;
  if ( a2 || MEMORY[0xFFFFF78000000008] != *((_QWORD *)v3 + 3) )
  {
    *((_QWORD *)v3 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                            (char *)TimerTable + 408 * a1,
                            MEMORY[0xFFFFF78000000008]);
    *((_QWORD *)v3 + 3) = v2;
  }
  return *((_QWORD *)v3 + 2);
}

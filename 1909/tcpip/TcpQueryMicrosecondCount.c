/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C0048DF8
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001008 (TcpLimitedTransmitTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0004E50 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00052B4 (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     CubicCumulativeAck @ 0x1C0033800 (CubicCumulativeAck.c)
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0037330 (TcpSatisfyReceiveRequests.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpIndicateData @ 0x1C0039770 (TcpIndicateData.c)
 *     TcpAcceptFin @ 0x1C003A80C (TcpAcceptFin.c)
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C003EEDC (TcpTcbSetReassembly.c)
 *     TcpOptionsForTcbAckSend @ 0x1C003F008 (TcpOptionsForTcbAckSend.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0041630 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpTcbAcceptDatagram @ 0x1C0048BAC (TcpTcbAcceptDatagram.c)
 *     TcpFastRetransmitTcbSend @ 0x1C004F2F8 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00505D0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C005E1A0 (TcpGetTcbConnectionObject.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C00630B8 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C0064968 (TcpScheduleFlushDelay.c)
 *     TcpReenterReceiveDpc @ 0x1C0067038 (TcpReenterReceiveDpc.c)
 *     TcpControlReceive @ 0x1C0085328 (TcpControlReceive.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0085C30 (TcpTimerPowerStateChangeHandler.c)
 *     TcpResetSend @ 0x1C0091C1C (TcpResetSend.c)
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C0094720 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 *     TcpStartTcbModule @ 0x1C00A5110 (TcpStartTcbModule.c)
 *     TcpStartPartitionModule @ 0x1C00A9EE0 (TcpStartPartitionModule.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00C066C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     OlmRssUpdateTimers @ 0x1C00C567C (OlmRssUpdateTimers.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00C772C (TcpBwInitializeBandwidthBlock.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00D22F0 (TcpUpdateRateLimitingSetting.c)
 *     TcpBeginProbeTcbSend @ 0x1C0136C24 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0136F40 (TcpContinueProbeTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0137AB8 (TcpRecordLimitOnTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C0137D88 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C0137EFC (TcpSynTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C013AAE0 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C013B0A8 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C013B914 (TcpInitializeTimerTcb.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C01407EC (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C0140F6C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0141250 (TcpInjectReceive.c)
 *     TcpRestartTimer @ 0x1C0142ED4 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0143C58 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C0144400 (TcpRepartitionTimerWheels.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0144C7C (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C01451BC (TcpCompleteAcceptSynTcb.c)
 *     CubicEcnEcho @ 0x1C014A088 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014A7E8 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOutputTcbDelay @ 0x1C014B580 (TcpOutputTcbDelay.c)
 *     TcpFlushTcbInput @ 0x1C014B6E0 (TcpFlushTcbInput.c)
 *     TcpCcmSendIdle @ 0x1C014E06C (TcpCcmSendIdle.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

unsigned __int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v3; // rdi
  LARGE_INTEGER v5; // rax
  LARGE_INTEGER v6; // r9
  LARGE_INTEGER v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int16 v9; // r10
  unsigned __int16 v10; // ax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+18h] BYREF

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = &TimerTable[51 * a1];
  if ( a2 || MEMORY[0xFFFFF78000000008] != v3[3] )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v5 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v6 = PerformanceFrequency;
    v7 = v5;
    v8 = ((1000000 * HIDWORD(v5.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
       + (((1000000 * HIDWORD(v5.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
        + 1000000LL * v5.LowPart)
       / PerformanceFrequency.QuadPart;
    if ( v3 )
    {
      v9 = *((_WORD *)v3 + 16);
      v10 = 2;
      if ( v9 )
        v10 = v9 - 1;
      if ( (__int64)(v3[v10 + 5] - v7.QuadPart) > 0 )
        v7.QuadPart = v3[v10 + 5];
      v3[v9 + 5] = v7.QuadPart;
      if ( (__int64)(v3[v10 + 11] - v8) > 0 )
      {
        v3[v9 + 11] = v3[v10 + 11];
        v8 = v3[v10 + 11];
      }
      else
      {
        v3[v9 + 11] = v8;
      }
      v3[v9 + 8] = v6.QuadPart;
      v3[v9 + 14] = v2;
      *((_WORD *)v3 + 16) = (unsigned __int16)(*((_WORD *)v3 + 16) + 1) % 3u;
    }
    v3[2] = v8;
    v3[3] = v2;
  }
  return v3[2];
}

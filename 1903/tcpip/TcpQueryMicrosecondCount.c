/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C0061F08
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001008 (TcpLimitedTransmitTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     CubicCumulativeAck @ 0x1C00237F0 (CubicCumulativeAck.c)
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0027320 (TcpSatisfyReceiveRequests.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpIndicateData @ 0x1C0029750 (TcpIndicateData.c)
 *     TcpAcceptFin @ 0x1C002A7EC (TcpAcceptFin.c)
 *     TcpNetBufferListChainDelay @ 0x1C002BFDC (TcpNetBufferListChainDelay.c)
 *     TcpFastRetransmitTcbSend @ 0x1C002CA78 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002DD50 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C00394A0 (TcpGetTcbConnectionObject.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpScheduleFlushDelay @ 0x1C003F638 (TcpScheduleFlushDelay.c)
 *     TcpReenterReceiveDpc @ 0x1C0041BE8 (TcpReenterReceiveDpc.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0050A30 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C0050E94 (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 *     TcpEnqueueTcbSack @ 0x1C0054B78 (TcpEnqueueTcbSack.c)
 *     TcpTcbSetReassembly @ 0x1C00586B0 (TcpTcbSetReassembly.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00587DC (TcpOptionsForTcbAckSend.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C005AE00 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpTcbAcceptDatagram @ 0x1C0061CBC (TcpTcbAcceptDatagram.c)
 *     TcpControlReceive @ 0x1C0084338 (TcpControlReceive.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0084C40 (TcpTimerPowerStateChangeHandler.c)
 *     TcpResetSend @ 0x1C009054C (TcpResetSend.c)
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C0093050 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 *     TcpStartTcbModule @ 0x1C00A3A40 (TcpStartTcbModule.c)
 *     TcpStartPartitionModule @ 0x1C00A8810 (TcpStartPartitionModule.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00BE72C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     OlmRssUpdateTimers @ 0x1C00C373C (OlmRssUpdateTimers.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00C507C (TcpBwInitializeBandwidthBlock.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00CF9A0 (TcpUpdateRateLimitingSetting.c)
 *     TcpBeginProbeTcbSend @ 0x1C01372B4 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C01375D0 (TcpContinueProbeTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0138134 (TcpRecordLimitOnTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C0138404 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C013856C (TcpSynTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C013B150 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C013B718 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C013BF84 (TcpInitializeTimerTcb.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C0140E5C (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C01415DC (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 *     TcpRestartTimer @ 0x1C0143544 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01442C8 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C0144A70 (TcpRepartitionTimerWheels.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01452EC (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C014582C (TcpCompleteAcceptSynTcb.c)
 *     CubicEcnEcho @ 0x1C014A6F8 (CubicEcnEcho.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014AE58 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOutputTcbDelay @ 0x1C014BBB0 (TcpOutputTcbDelay.c)
 *     TcpFlushTcbInput @ 0x1C014BD10 (TcpFlushTcbInput.c)
 *     TcpCcmSendIdle @ 0x1C014E69C (TcpCcmSendIdle.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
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

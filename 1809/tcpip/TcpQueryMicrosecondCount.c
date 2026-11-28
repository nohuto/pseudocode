/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C0091E04
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C001FD5C (TcpApplySynOptionsToTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpIndicateData @ 0x1C002EB20 (TcpIndicateData.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     CubicNotifyEvent @ 0x1C00327F0 (CubicNotifyEvent.c)
 *     CubicAckCallback @ 0x1C0032BD0 (CubicAckCallback.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0037D50 (TcpTimerMppTimeoutHandler.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00388C8 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbSetReassembly @ 0x1C0039AF8 (TcpTcbSetReassembly.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00422E0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005E9EC (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C005ED4C (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C0060188 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0060284 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTcbAcceptDatagram @ 0x1C008D320 (TcpTcbAcceptDatagram.c)
 *     TcpGetTcbConnectionObject @ 0x1C00929D4 (TcpGetTcbConnectionObject.c)
 *     TcpInspectReceive @ 0x1C00965A4 (TcpInspectReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C00982A8 (TcpNetBufferListChainDelay.c)
 *     TcpBeginProbeTcbSend @ 0x1C009A8CC (TcpBeginProbeTcbSend.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C009EF60 (TcpTimerPowerStateChangeHandler.c)
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C00B2490 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 *     TcpStartTcbModule @ 0x1C00B7DF0 (TcpStartTcbModule.c)
 *     TcpStartPartitionModule @ 0x1C00B88E0 (TcpStartPartitionModule.c)
 *     TcpControlReceive @ 0x1C00BF058 (TcpControlReceive.c)
 *     TcpResetSend @ 0x1C00C77F4 (TcpResetSend.c)
 *     OlmRssUpdateTimers @ 0x1C00CEFAC (OlmRssUpdateTimers.c)
 *     TcpFlushTcbInput @ 0x1C00D711C (TcpFlushTcbInput.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00DBDAC (TcpBwInitializeBandwidthBlock.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00DDD80 (TcpUpdateRateLimitingSetting.c)
 *     TcpReenterReceiveDpc @ 0x1C00E0B10 (TcpReenterReceiveDpc.c)
 *     TcpContinueProbeTcbSend @ 0x1C0134AD4 (TcpContinueProbeTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0135570 (TcpRecordLimitOnTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C0135874 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C01359CC (TcpSynTcbSend.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0138510 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0138AD4 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C013968C (TcpInitializeTimerTcb.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C013F04C (TcpDeliverLoopbackDataToClient.c)
 *     TcpInjectFin @ 0x1C013F66C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 *     TcpRestartTimer @ 0x1C0141584 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01422A4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C01429D0 (TcpRepartitionTimerWheels.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01432FC (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C014380C (TcpCompleteAcceptSynTcb.c)
 *     CubicEcnEchoCallback @ 0x1C01486B4 (CubicEcnEchoCallback.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01492B4 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOutputTcbDelay @ 0x1C014A060 (TcpOutputTcbDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C014A184 (TcpScheduleFlushDelay.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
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

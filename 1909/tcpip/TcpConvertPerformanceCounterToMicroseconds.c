/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 *     CubicCumulativeAck @ 0x1C0033800 (CubicCumulativeAck.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpBwNotifyReceive @ 0x1C003AC64 (TcpBwNotifyReceive.c)
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 *     TcpDelayOrScheduleAck @ 0x1C003BBC8 (TcpDelayOrScheduleAck.c)
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpTailLossProbeTcbSend @ 0x1C003C2A0 (TcpTailLossProbeTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0040D70 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004EC44 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004F144 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0050060 (TcpSackRetransmitTcbSend.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpCcmSpuriousTimeout @ 0x1C00BCA70 (TcpCcmSpuriousTimeout.c)
 *     TcpTimerInitializeTimer @ 0x1C00C8590 (TcpTimerInitializeTimer.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v4; // rax
  LARGE_INTEGER v5; // r9
  LARGE_INTEGER v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int16 v8; // r10
  unsigned __int16 v9; // ax
  LARGE_INTEGER v11; // [rsp+30h] [rbp+8h] BYREF

  v11.QuadPart = 0LL;
  v4 = KeQueryPerformanceCounter(&v11);
  v5 = v11;
  v6 = v4;
  v7 = ((1000000 * HIDWORD(v4.QuadPart) / (unsigned __int64)v11.QuadPart) << 32)
     + (((1000000 * HIDWORD(v4.QuadPart) % (unsigned __int64)v11.QuadPart) << 32) + 1000000LL * v4.LowPart)
     / v11.QuadPart;
  if ( a1 )
  {
    v8 = *(_WORD *)(a1 + 32);
    v9 = 2;
    if ( v8 )
      v9 = v8 - 1;
    if ( *(_QWORD *)(a1 + 8LL * v9 + 40) - v6.QuadPart > 0 )
      v6 = *(LARGE_INTEGER *)(a1 + 8LL * v9 + 40);
    *(LARGE_INTEGER *)(a1 + 8LL * v8 + 40) = v6;
    if ( (__int64)(*(_QWORD *)(a1 + 8LL * v9 + 88) - v7) > 0 )
    {
      *(_QWORD *)(a1 + 8LL * v8 + 88) = *(_QWORD *)(a1 + 8LL * v9 + 88);
      v7 = *(_QWORD *)(a1 + 8LL * v9 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 8LL * v8 + 88) = v7;
    }
    *(LARGE_INTEGER *)(a1 + 8LL * v8 + 64) = v5;
    *(_QWORD *)(a1 + 8LL * v8 + 112) = a2;
    *(_WORD *)(a1 + 32) = (unsigned __int16)(*(_WORD *)(a1 + 32) + 1) % 3u;
  }
  return v7;
}

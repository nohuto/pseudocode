/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0002E6C (TcpEnqueueTcbSack.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0003564 (TcpBwInitializeBandwidthBlock.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpInsertTcb @ 0x1C00038F0 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C0005D70 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C002F750 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003207C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005DEDC (TcpSackRetransmitTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpReceive @ 0x1C0066460 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C006A940 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0096268 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTimerInitializeTimer @ 0x1C010C57C (TcpTimerInitializeTimer.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v4; // rax
  LARGE_INTEGER v5; // r9
  LARGE_INTEGER v6; // r8
  unsigned __int64 v7; // rtt
  LONGLONG v8; // r11
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v5 = PerformanceFrequency;
  v6 = v4;
  v7 = 1000000 * HIDWORD(v4.QuadPart);
  v8 = v7 / PerformanceFrequency.QuadPart;
  v9 = ((v7 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v4.LowPart;
  if ( PerformanceFrequency.QuadPart == 10000000 )
    v10 = v9 / 0x989680;
  else
    v10 = v9 / PerformanceFrequency.QuadPart;
  v11 = v10 + (v8 << 32);
  if ( a1 )
  {
    v12 = *(unsigned __int16 *)(a1 + 32);
    v13 = v12 - 1;
    if ( !(_WORD)v12 )
      v13 = 2;
    if ( *(_QWORD *)(a1 + 8LL * v13 + 40) - v6.QuadPart > 0 )
      *(_QWORD *)(a1 + 8 * v12 + 40) = *(_QWORD *)(a1 + 8LL * v13 + 40);
    else
      *(LARGE_INTEGER *)(a1 + 8 * v12 + 40) = v6;
    if ( (__int64)(*(_QWORD *)(a1 + 8LL * v13 + 88) - v11) > 0 )
    {
      *(_QWORD *)(a1 + 8 * v12 + 88) = *(_QWORD *)(a1 + 8LL * v13 + 88);
      v11 = *(_QWORD *)(a1 + 8LL * v13 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 8 * v12 + 88) = v11;
    }
    *(LARGE_INTEGER *)(a1 + 8 * v12 + 64) = v5;
    *(_QWORD *)(a1 + 8 * v12 + 112) = a2;
    *(_WORD *)(a1 + 32) = (unsigned __int16)(*(_WORD *)(a1 + 32) + 1) % 3u;
  }
  return v11;
}

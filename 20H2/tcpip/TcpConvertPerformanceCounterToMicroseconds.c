/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0
 * Callers:
 *     TcpStartTimerTimeWaitTcb @ 0x1C0009A08 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0009DA8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000B6B0 (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C000BF50 (TcpEnqueueTcbSack.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C000C648 (TcpBwInitializeBandwidthBlock.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpInsertTcb @ 0x1C000C9D0 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000D20C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C000E498 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C000EE50 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C000F550 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0011830 (TcpBeginTcbSend.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C005079C (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0053C30 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpReceive @ 0x1C0056D90 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C005B950 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009D028 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTimerInitializeTimer @ 0x1C010CDDC (TcpTimerInitializeTimer.c)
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

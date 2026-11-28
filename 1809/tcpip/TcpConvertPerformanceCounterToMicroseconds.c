/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpSatisfyReceiveRequests @ 0x1C002E650 (TcpSatisfyReceiveRequests.c)
 *     TcpBwNotifyReceive @ 0x1C0030D40 (TcpBwNotifyReceive.c)
 *     TcpRtbNotifyDelivery @ 0x1C0030E24 (TcpRtbNotifyDelivery.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     CubicNotifyEvent @ 0x1C00327F0 (CubicNotifyEvent.c)
 *     CubicAckCallback @ 0x1C0032BD0 (CubicAckCallback.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005FB44 (TcpSackRetransmitTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00C86A8 (TcpTailLossProbeTcbSend.c)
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
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v5 = PerformanceFrequency;
  v6 = v4;
  v7 = ((1000000 * HIDWORD(v4.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
     + (((1000000 * HIDWORD(v4.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
      + 1000000LL * v4.LowPart)
     / PerformanceFrequency.QuadPart;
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

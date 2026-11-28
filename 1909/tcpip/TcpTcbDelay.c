/*
 * XREFs of TcpTcbDelay @ 0x1C003C094
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpAcceptFin @ 0x1C003A80C (TcpAcceptFin.c)
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 *     TcpDelayOrScheduleAck @ 0x1C003BBC8 (TcpDelayOrScheduleAck.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0040D70 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C004FF04 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0062730 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0062838 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C00658A0 (TcpKeepAliveTimeout.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00CC254 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D0A30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpSwsTimeout @ 0x1C00D2E44 (TcpSwsTimeout.c)
 *     TcpProbeTcbSend @ 0x1C0137A4C (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0137B88 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0138388 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004F144 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v2 = (_QWORD *)(a1 + 544);
    v3 = a2;
    v4 = (unsigned __int64)a2 << 6;
    v5 = (char *)qword_1C020B1E0 + v4;
    *v2 = 0LL;
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v2;
      v5 = (char *)qword_1C020B1E0 + v4;
    }
    else
    {
      *((_QWORD *)v5 + 1) = v2;
    }
    *((_QWORD *)v5 + 2) = v2;
    if ( !*(_DWORD *)v5 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v6 = MEMORY[0xFFFFF78000000008];
        v7 = &TimerTable[51 * v3];
        if ( MEMORY[0xFFFFF78000000008] != v7[3] )
        {
          v7[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v3], MEMORY[0xFFFFF78000000008], v2);
          v7[3] = v6;
        }
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v2);
      }
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v3]);
    }
  }
}

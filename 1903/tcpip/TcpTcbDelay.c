/*
 * XREFs of TcpTcbDelay @ 0x1C0055868
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpAcceptFin @ 0x1C002A7EC (TcpAcceptFin.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002D684 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C003DA30 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C003DB38 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C0040768 (TcpKeepAliveTimeout.c)
 *     TcpEnqueueTcbSack @ 0x1C0054B78 (TcpEnqueueTcbSack.c)
 *     TcpDelayOrScheduleAck @ 0x1C005539C (TcpDelayOrScheduleAck.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C005A540 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00C9904 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00CE0E0 (TcpTryToStartSynOrRstValidation.c)
 *     TcpSwsTimeout @ 0x1C00D04F4 (TcpSwsTimeout.c)
 *     TcpProbeTcbSend @ 0x1C01380C8 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0138204 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01389F8 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002BD34 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi
  unsigned __int64 v8; // rcx
  int v9; // edx

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v2 = (_QWORD *)(a1 + 544);
    v3 = a2;
    v4 = (unsigned __int64)a2 << 6;
    v5 = (char *)qword_1C020B1A0 + v4;
    *v2 = 0LL;
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v2;
      v5 = (char *)qword_1C020B1A0 + v4;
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
          v7[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v3], MEMORY[0xFFFFF78000000008]);
          v7[3] = v6;
        }
        v8 = v7[2];
      }
      else
      {
        v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v9 = v8 / 0x3E8 + 10;
      if ( (unsigned int)(v8 / 0x3E8) == -10 )
        v9 = 1;
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v3], v9);
    }
  }
}

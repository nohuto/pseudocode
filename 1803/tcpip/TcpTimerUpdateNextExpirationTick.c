/*
 * XREFs of TcpTimerUpdateNextExpirationTick @ 0x1C0068848
 * Callers:
 *     TcpReceive @ 0x1C001B160 (TcpReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0021E00 (TcpSatisfyReceiveRequests.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C0091798 (TcpStartRcvWndTuningTimer.c)
 *     TcpMppQuerySynDropRate @ 0x1C0108DC0 (TcpMppQuerySynDropRate.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C0068A00 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 */

void __fastcall TcpTimerUpdateNextExpirationTick(PKSPIN_LOCK SpinLock, int a2)
{
  __int64 v2; // rsi
  char v4; // r14
  int v5; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rbp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  __int16 v11; // ax
  int v12; // eax
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx

  v2 = a2;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( (SpinLock[1] & 8) == 0 )
    goto LABEL_2;
  v4 = 0;
  if ( (_DWORD)v2 )
  {
    v5 = *((_DWORD *)SpinLock + 87);
    if ( !v5 || (int)v2 - v5 < 0 )
    {
      *((_DWORD *)SpinLock + 87) = v2;
      v4 = 1;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v8[3] )
    {
      v8[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v8[3] = v7;
    }
    v9 = v8[2];
  }
  else
  {
    v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v10 = v9 / 0x3E8;
  if ( !v4 )
  {
    if ( !(_DWORD)v2
      || 10000 * (v2 - (unsigned int)v10) >= (__int64)(SpinLock[19] - SpinLock[20] - KeQueryUnbiasedInterruptTime()) )
    {
      goto LABEL_2;
    }
    ++*((_DWORD *)SpinLock + 42);
  }
  v11 = *((_WORD *)SpinLock + 4);
  if ( (v11 & 2) != 0 )
    goto LABEL_2;
  if ( (v11 & 4) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_2;
    }
    v14 = (char *)SpinLock
        - (char *)TimerTable
        + ((unsigned __int128)(((char *)SpinLock - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
    v15 = 11LL;
LABEL_30:
    WPP_SF_Dd(
      *((_QWORD *)v13 + 3),
      v15,
      &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
      ((unsigned __int64)v14 >> 63) + (v14 >> 8),
      v10);
    goto LABEL_2;
  }
  *((_WORD *)SpinLock + 4) = v11 | 4;
  v12 = v10 + 10;
  if ( (_DWORD)v10 == -10 )
    v12 = 1;
  *((_DWORD *)SpinLock + 87) = v12;
  TcpTimerReschedule(SpinLock, (unsigned int)v10);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v14 = (char *)SpinLock
        - (char *)TimerTable
        + ((unsigned __int128)(((char *)SpinLock - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
    v15 = 10LL;
    goto LABEL_30;
  }
LABEL_2:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}

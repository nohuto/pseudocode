/*
 * XREFs of TcpTimerInitializeTimer @ 0x1C00FD8D0
 * Callers:
 *     TcpCreateTimers @ 0x1C00FD6C4 (TcpCreateTimers.c)
 *     TcpTimerProcessorAddHandler @ 0x1C00FDA6C (TcpTimerProcessorAddHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

BOOLEAN __fastcall TcpTimerInitializeTimer(PKSPIN_LOCK SpinLock, ULONG ProcIndex)
{
  void *v2; // rbx
  KSPIN_LOCK v4; // rax
  KSPIN_LOCK v5; // rcx
  int v6; // eax
  LARGE_INTEGER v7; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v9; // rdx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+18h]

  v2 = (void *)ProcIndex;
  ProcNumber = 0;
  v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  *((_WORD *)SpinLock + 156) = 1;
  *((_DWORD *)SpinLock + 79) = 100;
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = v12;
  *((_DWORD *)SpinLock + 90) = 0;
  *((_DWORD *)SpinLock + 92) = 0;
  *((_DWORD *)SpinLock + 83) = 0;
  *((_DWORD *)SpinLock + 82) = 0;
  *((_DWORD *)SpinLock + 99) = 0;
  *((_DWORD *)SpinLock + 100) = 0;
  *((_WORD *)SpinLock + 202) = 0;
  SpinLock[2] = v5;
  SpinLock[3] = v4;
  SpinLock[17] = v4;
  *((_WORD *)SpinLock + 4) = 8;
  v5 /= 0x3E8uLL;
  *((_DWORD *)SpinLock + 88) = v5;
  *((_DWORD *)SpinLock + 81) = v5;
  *((_DWORD *)SpinLock + 86) = v5;
  *((_DWORD *)SpinLock + 93) = v5;
  *((_DWORD *)SpinLock + 89) = v5;
  *((_DWORD *)SpinLock + 87) = v5;
  KeInitializeSpinLock(SpinLock);
  if ( (_DWORD)v2 )
  {
    *((_DWORD *)SpinLock + 91) = 0;
  }
  else
  {
    v6 = *((_DWORD *)SpinLock + 86);
    *((_DWORD *)SpinLock + 91) = v6;
    TcpNextQueryCancelConnectionTick = v6;
  }
  KeInitializeDpc((PRKDPC)(SpinLock + 23), (PKDEFERRED_ROUTINE)TcpPeriodicTimeoutHandler, v2);
  KeGetProcessorNumberFromIndex((ULONG)v2, &ProcNumber);
  KeSetTargetProcessorDpcEx((PKDPC)(SpinLock + 23), &ProcNumber);
  KeInitializeTimerEx((PKTIMER)(SpinLock + 31), NotificationTimer);
  v7 = DueTime;
  *((_DWORD *)SpinLock + 42) = 0;
  SpinLock[20] = v7.QuadPart;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v9 = DueTime;
  SpinLock[19] = UnbiasedInterruptTime;
  return KeSetTimerEx((PKTIMER)(SpinLock + 31), v9, 1, (PKDPC)(SpinLock + 23));
}

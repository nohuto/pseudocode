/*
 * XREFs of TcpTimerInitializeTimer @ 0x1C00C8590
 * Callers:
 *     TcpCreateTimers @ 0x1C00C84A4 (TcpCreateTimers.c)
 *     TcpTimerProcessorAddHandler @ 0x1C0143008 (TcpTimerProcessorAddHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

BOOLEAN __fastcall TcpTimerInitializeTimer(PKSPIN_LOCK SpinLock, ULONG ProcIndex)
{
  void *v3; // rbx
  unsigned __int64 v4; // r8
  KSPIN_LOCK v5; // rax
  LARGE_INTEGER v6; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v8; // rdx
  int v10; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF

  ProcNumber = 0;
  v3 = (void *)ProcIndex;
  v4 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  *((_DWORD *)SpinLock + 79) = 100;
  *((_WORD *)SpinLock + 156) = 1;
  v5 = MEMORY[0xFFFFF78000000008];
  *((_DWORD *)SpinLock + 90) = 0;
  *((_DWORD *)SpinLock + 92) = 0;
  *((_DWORD *)SpinLock + 83) = 0;
  *((_DWORD *)SpinLock + 82) = 0;
  *((_DWORD *)SpinLock + 99) = 0;
  *((_DWORD *)SpinLock + 100) = 0;
  *((_WORD *)SpinLock + 202) = 0;
  SpinLock[2] = v4;
  SpinLock[3] = v5;
  SpinLock[17] = v5;
  *((_WORD *)SpinLock + 4) = 8;
  v4 /= 0x3E8uLL;
  *((_DWORD *)SpinLock + 88) = v4;
  *((_DWORD *)SpinLock + 81) = v4;
  *((_DWORD *)SpinLock + 86) = v4;
  *((_DWORD *)SpinLock + 93) = v4;
  *((_DWORD *)SpinLock + 89) = v4;
  *((_DWORD *)SpinLock + 87) = v4;
  KeInitializeSpinLock(SpinLock);
  if ( (_DWORD)v3 )
  {
    *((_DWORD *)SpinLock + 91) = 0;
  }
  else
  {
    v10 = *((_DWORD *)SpinLock + 86);
    *((_DWORD *)SpinLock + 91) = v10;
    TcpNextQueryCancelConnectionTick = v10;
  }
  KeInitializeDpc((PRKDPC)(SpinLock + 23), (PKDEFERRED_ROUTINE)TcpPeriodicTimeoutHandler, v3);
  KeGetProcessorNumberFromIndex((ULONG)v3, &ProcNumber);
  KeSetTargetProcessorDpcEx((PKDPC)(SpinLock + 23), &ProcNumber);
  KeInitializeTimerEx((PKTIMER)(SpinLock + 31), NotificationTimer);
  v6 = DueTime;
  *((_DWORD *)SpinLock + 42) = 0;
  SpinLock[20] = v6.QuadPart;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v8 = DueTime;
  SpinLock[19] = UnbiasedInterruptTime;
  return KeSetTimerEx((PKTIMER)(SpinLock + 31), v8, 1, (PKDPC)(SpinLock + 23));
}

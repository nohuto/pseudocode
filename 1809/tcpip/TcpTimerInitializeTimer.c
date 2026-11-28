/*
 * XREFs of TcpTimerInitializeTimer @ 0x1C00D46E0
 * Callers:
 *     TcpCreateTimers @ 0x1C00D45F4 (TcpCreateTimers.c)
 *     TcpTimerProcessorAddHandler @ 0x1C01416B8 (TcpTimerProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TcpTimerInitializeTimer(PKSPIN_LOCK SpinLock, ULONG ProcIndex)
{
  void *v2; // rbx
  LARGE_INTEGER v4; // rax
  KSPIN_LOCK v5; // rax
  KSPIN_LOCK v6; // rcx
  LARGE_INTEGER v7; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v9; // rdx
  int v11; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp+18h]

  v2 = (void *)ProcIndex;
  ProcNumber = 0;
  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  *((_DWORD *)SpinLock + 79) = 100;
  *((_WORD *)SpinLock + 156) = 1;
  v14 = ((1000000 * HIDWORD(v4.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
      + (((1000000 * HIDWORD(v4.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
       + 1000000LL * v4.LowPart)
      / PerformanceFrequency.QuadPart;
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = v14;
  *((_DWORD *)SpinLock + 90) = 0;
  *((_DWORD *)SpinLock + 92) = 0;
  *((_DWORD *)SpinLock + 83) = 0;
  *((_DWORD *)SpinLock + 82) = 0;
  *((_DWORD *)SpinLock + 99) = 0;
  *((_DWORD *)SpinLock + 100) = 0;
  *((_WORD *)SpinLock + 202) = 0;
  SpinLock[2] = v6;
  SpinLock[3] = v5;
  SpinLock[17] = v5;
  *((_WORD *)SpinLock + 4) = 8;
  v6 /= 0x3E8uLL;
  *((_DWORD *)SpinLock + 88) = v6;
  *((_DWORD *)SpinLock + 81) = v6;
  *((_DWORD *)SpinLock + 86) = v6;
  *((_DWORD *)SpinLock + 93) = v6;
  *((_DWORD *)SpinLock + 89) = v6;
  *((_DWORD *)SpinLock + 87) = v6;
  KeInitializeSpinLock(SpinLock);
  if ( (_DWORD)v2 )
  {
    *((_DWORD *)SpinLock + 91) = 0;
  }
  else
  {
    v11 = *((_DWORD *)SpinLock + 86);
    *((_DWORD *)SpinLock + 91) = v11;
    TcpNextQueryCancelConnectionTick = v11;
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

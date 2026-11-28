/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x1C002F750
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009B590 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v3; // r14
  __int16 v4; // bx
  char *v7; // rsi
  PKSPIN_LOCK v8; // rdi
  unsigned int LockArray_high; // ecx
  __int64 v10; // rbx
  char *v11; // rdi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  PKSPIN_LOCK v16; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = PartitionCount;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
  v8 = *(PKSPIN_LOCK *)v7;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v7, &LockHandle);
  while ( *((_DWORD *)v8 + 2) )
    ;
  while ( v4 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v4 = PartitionCount;
    v7 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
    v16 = *(PKSPIN_LOCK *)v7;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v7, &LockHandle);
    while ( *((_DWORD *)v16 + 2) )
      ;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = (char *)TimerTable + 408 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v11 + 3) )
    {
      *((_QWORD *)v11 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                               (__int64)TimerTable + 408 * LockArray_high,
                               MEMORY[0xFFFFF78000000008]);
      *((_QWORD *)v11 + 3) = v10;
    }
    v12 = *((_QWORD *)v11 + 2);
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v13 = v12 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v7 + 8) + 1592LL) )
    RtlResumeTimerWheel(*((_QWORD *)v7 + 8) + 1592LL, (unsigned int)v13);
  v14 = 1000 * (a3 + (int)v13 / 1000);
  if ( !v14 )
    v14 = 1;
  *(_DWORD *)(a1 + 148) = v14;
  v15 = *(_DWORD *)(a1 + 144);
  if ( !v15 || v14 - v15 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v7 + 8) + 1592LL, a1 + 128) )
      TcpPartitionUpdateNextExpirationTick(v7, *(unsigned int *)(a1 + 144));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

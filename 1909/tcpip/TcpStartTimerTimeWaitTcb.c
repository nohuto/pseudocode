/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x1C004EC44
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C004E790 (TcpCreateTimeWaitTcb.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A0514 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // r14
  __int16 v4; // bx
  char *v7; // rdi
  PKSPIN_LOCK v8; // rsi
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v10; // rbx
  KSPIN_LOCK *v11; // rsi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  PKSPIN_LOCK v16; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_WORD *)(a1 + 16);
  v4 = PartitionMask;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v3);
  v8 = *(PKSPIN_LOCK *)v7;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v7, &LockHandle);
  while ( *((_DWORD *)v8 + 2) )
    ;
  while ( v4 != PartitionMask )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v4 = PartitionMask;
    v7 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v3);
    v16 = *(PKSPIN_LOCK *)v7;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v7, &LockHandle);
    while ( *((_DWORD *)v16 + 2) )
      ;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v11[3] )
    {
      v11[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * LockArray_high],
                 MEMORY[0xFFFFF78000000008]);
      v11[3] = v10;
    }
    v12 = v11[2];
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

/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x1C002E2A8
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C002DFD4 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     RtlStartTimerWheelEntryTimer @ 0x1C0031A80 (RtlStartTimerWheelEntryTimer.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 16), &LockHandle);
  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = v5;
  v8 = TcpQueryMicrosecondCount(v6, 0LL) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v7 + 24) + 1592LL) )
    RtlResumeTimerWheel(*(_QWORD *)(v7 + 24) + 1592LL, (unsigned int)v8);
  if ( (unsigned __int8)RtlStartTimerWheelEntryTimer(a1 + 128, 0LL, (unsigned int)(1000 * (a3 + (int)v8 / 1000)))
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v7 + 24) + 1592LL, v9) )
  {
    TcpPartitionUpdateNextExpirationTick(v7, *(unsigned int *)(a1 + 144));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

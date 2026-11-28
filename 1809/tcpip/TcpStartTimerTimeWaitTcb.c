/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x1C0060284
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0092D8C (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0060B90 (RtlStartTimerWheelEntryTimer.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  PKSPIN_LOCK *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rdi
  __int64 v11; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 16), &LockHandle);
  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (__int64)v5;
  v10 = TcpQueryMicrosecondCount(v6, 0LL, v8, v9) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v7 + 24) + 1592LL) )
    RtlResumeTimerWheel(*(_QWORD *)(v7 + 24) + 1592LL, (unsigned int)v10);
  if ( (unsigned __int8)RtlStartTimerWheelEntryTimer(a1 + 128, 0LL, (unsigned int)(1000 * (a3 + (int)v10 / 1000)))
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v7 + 24) + 1592LL, v11) )
  {
    TcpPartitionUpdateNextExpirationTick(v7, *(_DWORD *)(a1 + 144));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

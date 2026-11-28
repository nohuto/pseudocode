/*
 * XREFs of TcpStartTimerSynTcb @ 0x1C00F0718
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C001A110 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1C00F0850 (TcpSynTcbSend.c)
 * Callees:
 *     RtlStartTimerWheelEntryTimer @ 0x1C0031A80 (RtlStartTimerWheelEntryTimer.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  PKSPIN_LOCK *v5; // rbx
  unsigned __int64 v6; // rdi
  int v7; // r8d
  __int64 v8; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
  v6 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v5[3] + 590) )
    RtlResumeTimerWheel(v5[3] + 590, (unsigned int)v6);
  v7 = 60000;
  if ( a3 <= 0xEA60 )
    v7 = a3;
  if ( RtlStartTimerWheelEntryTimer(a1 + 176, 0, v6 + v7)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v5[3] + 590, v8) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v5, *(_DWORD *)(a1 + 192));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

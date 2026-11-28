/*
 * XREFs of TcpStartTimerSynTcb @ 0x1C0137D88
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0040C80 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1C0137EFC (TcpSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0050A38 (RtlStartTimerWheelEntryTimer.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  PKSPIN_LOCK *v5; // rbx
  unsigned __int64 v6; // rdi
  int v7; // r8d
  __int64 v8; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
  v6 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v5[8] + 590) )
    RtlResumeTimerWheel(v5[8] + 590, (unsigned int)v6);
  v7 = 60000;
  if ( a3 <= 0xEA60 )
    v7 = a3;
  if ( RtlStartTimerWheelEntryTimer(a1 + 176, 0, v6 + v7)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v5[8] + 590, v8) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v5, *(_DWORD *)(a1 + 192));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

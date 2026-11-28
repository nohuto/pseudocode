/*
 * XREFs of TcpStartTimerSynTcb @ 0x1C01001E4
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0053B90 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1C010034C (TcpSynTcbSend.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0009CE0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C008815C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C00FED7C (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v4; // rcx
  PKSPIN_LOCK *v6; // rbx
  unsigned __int64 v7; // rdi
  int v8; // r8d
  __int64 v9; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  v7 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v6[8] + 590) )
    RtlResumeTimerWheel(v6[8] + 590, (unsigned int)v7);
  v8 = 60000;
  if ( a3 <= 0xEA60 )
    v8 = a3;
  if ( RtlStartTimerWheelEntryTimer(a1 + 176, 0, v7 + v8)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v6[8] + 590, v9) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v6, *(_DWORD *)(a1 + 192));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

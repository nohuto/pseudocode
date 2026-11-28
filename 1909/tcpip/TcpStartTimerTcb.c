/*
 * XREFs of TcpStartTimerTcb @ 0x1C0050944
 * Callers:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0050A38 (RtlStartTimerWheelEntryTimer.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall TcpStartTimerTcb(__int64 a1, char a2, int a3, unsigned int a4)
{
  __int64 v6; // r11
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a4 + a3 != *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 980)
    && (unsigned __int8)RtlStartTimerWheelEntryTimer(a1 + 960, a2 & 0x7F) )
  {
    v7 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v7 + 64)) )
      RtlResumeTimerWheel(*(_QWORD *)(v7 + 64), a4);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v7 + 64), a1 + 960) )
      TcpPartitionUpdateNextExpirationTick(v7, *(_DWORD *)(a1 + 976));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}

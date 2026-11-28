/*
 * XREFs of TcpStartTimerTcb @ 0x1C00D02D0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall TcpStartTimerTcb(__int64 a1, char a2, int a3, unsigned int a4)
{
  int v4; // eax
  __int64 v6; // rcx
  __int64 v8; // r8
  int v9; // edx
  PKSPIN_LOCK *v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3 + a4;
  v6 = *(_QWORD *)(a1 + 56);
  v8 = a2 & 0x7F;
  if ( v4 != *(_DWORD *)(a1 + 4 * v8 + 1020) )
  {
    if ( !v4 )
      v4 = 1;
    *(_DWORD *)(a1 + 1000 + 4 * v8 + 20) = v4;
    v9 = *(_DWORD *)(a1 + 1016);
    if ( !v9 || v4 - v9 < 0 )
    {
      v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v10[3]) )
        RtlResumeTimerWheel(v10[3], a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v10[3], a1 + 1000) )
        TcpPartitionUpdateNextExpirationTick((__int64)v10, *(_DWORD *)(a1 + 1016));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
}

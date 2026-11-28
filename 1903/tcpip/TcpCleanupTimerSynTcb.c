/*
 * XREFs of TcpCleanupTimerSynTcb @ 0x1C0145650
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C014582C (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C01467B8 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceSynTcb @ 0x1C01346D8 (TcpDereferenceSynTcb.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0145E2C (TcpGetAndWriteLockPartition.c)
 */

char __fastcall TcpCleanupTimerSynTcb(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v5; // rcx
  __int64 v6; // rdi
  int NextExpirationTimerWheelTick; // ebp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+60h] [rbp+8h] BYREF

  result = *(_BYTE *)(a1 + 130);
  if ( (result & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v9 = 0;
    if ( a2 )
    {
      v6 = a2;
    }
    else
    {
      v6 = TcpGetAndWriteLockPartition(v5, &LockHandle);
      result = *(_BYTE *)(a1 + 130);
    }
    *(_BYTE *)(a1 + 130) = result & 0xFD;
    RtlCleanupTimerWheelEntry(*(_QWORD *)(v6 + 64) + 4720LL, a1 + 176, &v9);
    if ( v9 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v6 + 64) + 4720LL);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v6 + 64) + 4720LL) )
        RtlSuspendTimerWheel(*(_QWORD *)(v6 + 64) + 4720LL);
      TcpPartitionUpdateNextExpirationTick(v6, NextExpirationTimerWheelTick);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    return TcpDereferenceSynTcb(a1);
  }
  return result;
}

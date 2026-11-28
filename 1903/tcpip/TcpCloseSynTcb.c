/*
 * XREFs of TcpCloseSynTcb @ 0x1C0145764
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C005A450 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 *     TcpInspectConnectionOnListener @ 0x1C0142744 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C0142C20 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C014582C (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C014B6B0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C01346D8 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C013856C (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0145E2C (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownSynTcb @ 0x1C01467B8 (TcpShutdownSynTcb.c)
 */

__int64 __fastcall TcpCloseSynTcb(__int64 SpinLock, char a2, KIRQL a3)
{
  bool v4; // zf
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(_BYTE *)(SpinLock + 130) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 )
  {
    v7 = *(_RTL_DYNAMIC_HASH_TABLE **)(TcpGetAndWriteLockPartition(*(_QWORD *)(SpinLock + 56), &LockHandle) + 16);
    if ( *(_BYTE *)(SpinLock + 128) == 1 )
      v8 = v7 + 2;
    else
      v8 = v7 + 3;
    RtlRemoveEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 40), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  TcpShutdownSynTcb(SpinLock, 0LL, 0LL);
  if ( a2 )
  {
    LOBYTE(v9) = 20;
    TcpSynTcbSend((unsigned __int16 *)SpinLock, v9, a3);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
  return TcpDereferenceSynTcb(SpinLock);
}

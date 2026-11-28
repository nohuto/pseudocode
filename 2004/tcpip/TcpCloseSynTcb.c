/*
 * XREFs of TcpCloseSynTcb @ 0x1C010FA0C
 * Callers:
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062E90 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 *     TcpInspectConnectionOnListener @ 0x1C010AB34 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C010B1B0 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FAD4 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C0114F40 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C00F6E30 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C00FFAEC (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0110280 (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownSynTcb @ 0x1C0110C10 (TcpShutdownSynTcb.c)
 */

__int64 __fastcall TcpCloseSynTcb(__int64 SpinLock, char a2, KIRQL a3)
{
  bool v3; // zf
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (*(_BYTE *)(SpinLock + 130) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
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

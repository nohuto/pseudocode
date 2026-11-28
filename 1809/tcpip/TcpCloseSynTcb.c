/*
 * XREFs of TcpCloseSynTcb @ 0x1C0143754
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0037310 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 *     TcpInspectConnectionOnListener @ 0x1C0140824 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C0140CC0 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C014380C (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C0149B90 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C01359CC (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0139188 (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownSynTcb @ 0x1C0144664 (TcpShutdownSynTcb.c)
 */

__int64 __fastcall TcpCloseSynTcb(__int64 SpinLock, char a2, KIRQL a3)
{
  __int64 v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  __int64 v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(SpinLock + 130) & 1) != 0 )
  {
    v6 = TcpGetAndWriteLockPartition(*(_QWORD *)(SpinLock + 56), &LockHandle)[2];
    if ( *(_BYTE *)(SpinLock + 128) == 1 )
      v7 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 80);
    else
      v7 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 120);
    RtlRemoveEntryHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 40), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  TcpShutdownSynTcb(SpinLock, 0LL, 0LL);
  if ( a2 )
  {
    LOBYTE(v8) = 20;
    TcpSynTcbSend((unsigned __int16 *)SpinLock, v8, a3);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
  return TcpDereferenceSynTcb(SpinLock);
}

/*
 * XREFs of TcpCloseSynTcb @ 0x1C01056F4
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C001A110 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 *     TcpInspectConnectionOnListener @ 0x1C00FC760 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C00FCD24 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010579C (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C010F3C8 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C00F0850 (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0105E7C (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownSynTcb @ 0x1C0106670 (TcpShutdownSynTcb.c)
 */

__int64 __fastcall TcpCloseSynTcb(__int64 SpinLock, char a2, KIRQL a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  __int64 v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(SpinLock + 130) & 1) != 0 )
  {
    v6 = *(_RTL_DYNAMIC_HASH_TABLE **)(TcpGetAndWriteLockPartition(*(_QWORD *)(SpinLock + 56), &LockHandle) + 16);
    if ( *(_BYTE *)(SpinLock + 128) == 1 )
      v7 = v6 + 2;
    else
      v7 = v6 + 3;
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

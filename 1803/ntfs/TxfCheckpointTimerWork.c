/*
 * XREFs of TxfCheckpointTimerWork @ 0x1C00ADD68
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x1C0029408 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0043154 (TxfQueueRmRestartWorkItem.c)
 *     TxfSeekNextRm @ 0x1C00CBB84 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00CBC08 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfCheckpointTimerWork(__int64 a1)
{
  struct _FAST_MUTEX *v2; // rdi
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 v6; // rbx
  bool v7; // bl
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  v2 = (struct _FAST_MUTEX *)(a1 + 5952);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 5952));
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL) + 48LL) & 0x100) == 0
    || (*(_DWORD *)(a1 + 6132) & 1) != 0
    || (v3 = *(_QWORD *)(a1 + 5944)) == 0
    || _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 5944) + 136LL) & 0x4000000) != 0 )
  {
    ExReleaseFastMutexUnsafe(v2);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v2);
    TxfQueueRmRestartWorkItem(a1, *(_QWORD *)(a1 + 5944), 0);
  }
  for ( result = TxfSeekFirstRM(a1, &v8); ; result = TxfSeekNextRm(&v8) )
  {
    v5 = v8;
    if ( !v8 )
      break;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v8 + 24) + 208LL));
    v6 = *(_QWORD *)(v5 + 104);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(v5 + 216), Executive, 0, 0, 0LL);
    v7 = v6 != v5 + 104;
    if ( *(_QWORD *)(v5 + 192) != v5 + 192 )
      v7 = 1;
    KeReleaseMutex(*(PRKMUTEX *)(v5 + 216), 0);
    if ( v7 )
      TxfQueueDelayedRmWorkItem(v5);
  }
  return result;
}

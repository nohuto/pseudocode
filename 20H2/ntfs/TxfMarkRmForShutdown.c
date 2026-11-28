/*
 * XREFs of TxfMarkRmForShutdown @ 0x1C002AC48
 * Callers:
 *     TxfHardErrorFcn @ 0x1C00558E8 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022967C (NtfsSetPersistentVolumeState.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfMarkRmForShutdown(__int64 a1)
{
  signed __int32 v2; // eax
  __int64 v4; // rcx

  v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 1);
  if ( v2 == 2 )
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 2);
  if ( v2 )
    return 1;
  if ( *(_QWORD *)(a1 + 96)
    || *(_QWORD *)(a1 + 80)
    || *(_QWORD *)(a1 + 312)
    || *(_QWORD *)(a1 + 328)
    || *(_QWORD *)(a1 + 344)
    || *(_QWORD *)(a1 + 288)
    || *(_QWORD *)(a1 + 280) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6304LL));
    ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6480LL);
    KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 16) + 6488LL));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6304LL));
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 0) )
      return 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6304LL));
    --*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6480LL);
    v4 = *(_QWORD *)(a1 + 16);
    if ( !*(_DWORD *)(v4 + 6480) )
    {
      KeSetEvent((PRKEVENT)(v4 + 6488), 0, 0);
      v4 = *(_QWORD *)(a1 + 16);
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 6304));
  }
  return 0;
}

/*
 * XREFs of TxfMarkRmForShutdown @ 0x1C0024910
 * Callers:
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D257C (NtfsSetPersistentVolumeState.c)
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
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 5952LL));
    ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6128LL);
    KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 16) + 6136LL));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 5952LL));
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 0) )
      return 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 5952LL));
    --*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6128LL);
    v4 = *(_QWORD *)(a1 + 16);
    if ( !*(_DWORD *)(v4 + 6128) )
    {
      KeSetEvent((PRKEVENT)(v4 + 6136), 0, 0);
      v4 = *(_QWORD *)(a1 + 16);
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 5952));
  }
  return 0;
}

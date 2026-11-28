/*
 * XREFs of TxfReserveSpaceForAbortPriv @ 0x1C002A374
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 */

void __fastcall TxfReserveSpaceForAbortPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rbx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6352LL));
  v8 = *(_QWORD *)(a3 + 360);
  if ( v8 > 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6344LL) -= (v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL);
    v8 = *(_QWORD *)(a3 + 360);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6344LL) += (a4 + v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL);
  v9 = *(_QWORD *)(a2 + 16);
  v10 = *(_QWORD *)(v9 + 296) - *(_QWORD *)(v9 + 6344) - *(_QWORD *)(v9 + 320);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 6352));
  *(_QWORD *)(a3 + 360) += a4;
  v11 = v10 + 0x400000;
  if ( v11 < 0 && a1 )
  {
    NtfsAllocateDiskFullContext(a1, -v11 << *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 3246499LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 3246499LL);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
}

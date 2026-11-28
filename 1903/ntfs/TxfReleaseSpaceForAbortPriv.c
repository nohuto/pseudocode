/*
 * XREFs of TxfReleaseSpaceForAbortPriv @ 0x1C0027CAC
 * Callers:
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C00E0820 (TxfTransCleanupOnTransEnd.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfReleaseSpaceForAbortPriv(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6352LL));
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6344LL) -= (__int64)(*(_QWORD *)(a2 + 360)
                                                        + *(unsigned int *)(*(_QWORD *)(a1 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 16) + 488LL);
  v6 = *(_QWORD *)(a2 + 360);
  if ( v6 > a3 )
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6344LL) += (__int64)(v6 + *(unsigned int *)(*(_QWORD *)(a1 + 16) + 480LL) - a3) >> *(_BYTE *)(*(_QWORD *)(a1 + 16) + 488LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6352LL));
  v7 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 360) -= a3;
  ExReleaseResourceLite((PERESOURCE)(v7 + 80));
}

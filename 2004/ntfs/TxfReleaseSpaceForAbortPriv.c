/*
 * XREFs of TxfReleaseSpaceForAbortPriv @ 0x1C002BDB0
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C016DB4C (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfReleaseSpaceForAbortPriv(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6424LL));
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6416LL) -= (__int64)(*(_QWORD *)(a2 + 360)
                                                        + *(unsigned int *)(*(_QWORD *)(a1 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 16) + 488LL);
  v6 = *(_QWORD *)(a2 + 360);
  if ( v6 > a3 )
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6416LL) += (__int64)(v6 + *(unsigned int *)(*(_QWORD *)(a1 + 16) + 480LL) - a3) >> *(_BYTE *)(*(_QWORD *)(a1 + 16) + 488LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6424LL));
  v7 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 360) -= a3;
  ExReleaseResourceLite((PERESOURCE)(v7 + 80));
}

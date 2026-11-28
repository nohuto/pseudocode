/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C0005970
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0007664 (NtfsRestoreScbSnapshots.c)
 *     NtfsIterateMft @ 0x1C00CC7E8 (NtfsIterateMft.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00EE570 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C00FBBF0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbSnapshots @ 0x1C015A9F8 (NtfsUpdateScbSnapshots.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindRollbackStructByType(_QWORD **a1, int a2, __int64 a3)
{
  _QWORD *v3; // rax

  v3 = *a1;
  if ( *a1 == a1 )
    return 0LL;
  if ( a3 )
    v3 = *(_QWORD **)(a3 + 8);
  if ( v3 == a1 )
    return 0LL;
  while ( *((unsigned __int16 *)v3 - 4) != a2 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
      return 0LL;
  }
  return v3 - 1;
}

/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C000C2E0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00D4280 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0128E0C (NtfsUpdateScbSnapshots.c)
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
  do
  {
    if ( *((unsigned __int16 *)v3 - 4) == a2 )
      return v3 - 1;
    v3 = (_QWORD *)*v3;
  }
  while ( v3 != a1 );
  return 0LL;
}

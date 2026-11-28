/*
 * XREFs of TxfUndoCreateBackupFile @ 0x1C0251C74
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C02433C4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0058370 (TxfAlreadyWroteClr.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C0231968 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C0233A2C (TxfWriteBackupFileLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfUndoCreateBackupFile(__int64 a1, const CLFS_LSN *a2, __int64 a3, char a4, _QWORD *a5)
{
  bool v6; // zf
  CLFS_LSN *v10; // r14
  CLFS_LSN v11; // rax
  __int64 v12; // rax
  CLFS_LSN *v13; // rsi
  CLFS_LSN v14; // rcx
  const CLFS_LSN **ullOffset; // rcx
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  __int64 v17; // [rsp+58h] [rbp-50h] BYREF
  __int64 v18; // [rsp+60h] [rbp-48h]

  v6 = (a2[2].offset.idxRecord & 0x1000) == 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( v6 )
  {
    if ( *(_DWORD *)(a3 + 64) < 0x68u )
      TxfRaiseBoundsCheckFailure();
    v18 = 0LL;
    v17 = *(_QWORD *)(a3 + 80);
    if ( (int)TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64)&v17, 0LL, 1, *(_BYTE *)(a3 + 74) & 8, 0LL, a5, &v16) < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) == 0 )
        return;
      if ( (*(_BYTE *)a3 & 2) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18468, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3229733LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3229734LL);
        ExRaiseStatus(-1073741566);
      }
    }
    else
    {
      v10 = *(CLFS_LSN **)(*(_QWORD *)(v16 + 24) + 168LL);
      v11 = v10[40];
      if ( !v11.ullOffset || (v12 = *(_QWORD *)(v11.ullOffset + 48)) == 0 || !*(_QWORD *)(v12 + 32) )
      {
        v13 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
        memset(v13, 0, 0x28uLL);
        v13[3] = *(CLFS_LSN *)(a3 + 80);
        v14 = v10[40];
        if ( v14.ullOffset )
        {
          v13[4] = v14;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14.ullOffset + 40) + 16LL) + 6152LL));
          ++*(_WORD *)(v13[4].ullOffset + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13[4].ullOffset + 40) + 16LL) + 6152LL));
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3].ullOffset + 80), 1u);
        ullOffset = (const CLFS_LSN **)a2[23].ullOffset;
        if ( *ullOffset != &a2[22] )
          __fastfail(3u);
        v13[1].ullOffset = (ULONGLONG)ullOffset;
        v13->ullOffset = (ULONGLONG)&a2[22];
        *ullOffset = v13;
        a2[23].ullOffset = (ULONGLONG)v13;
        ExReleaseResourceLite((PERESOURCE)(a2[3].ullOffset + 80));
      }
    }
    if ( a4 && (*(_BYTE *)a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, a2, 14, 0) )
      TxfWriteBackupFileLogRecord(a1, (__int64)a2, 0LL, 0LL, a3);
  }
}

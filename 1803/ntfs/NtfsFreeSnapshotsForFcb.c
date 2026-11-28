/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C001AFD0
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00076B0 (NtfsUpdateFileDupInfo.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00A3310 (NtfsWriteCompensationLogRecord.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsLookupLcnWorker @ 0x1C01C3860 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01C76C0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsFindRollbackStructByType @ 0x1C001B160 (NtfsFindRollbackStructByType.c)
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // rdx
  _QWORD *RollbackStructByType; // rbp
  __int64 v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // r14
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx

  v2 = (_QWORD *)(a1 + 240);
  if ( (_QWORD *)*v2 != v2 )
  {
    RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 240, a2, 0LL);
    if ( RollbackStructByType )
    {
      while ( 1 )
      {
        v7 = NtfsFindRollbackStructByType(v2, v5, RollbackStructByType);
        v8 = RollbackStructByType[10];
        v9 = (_QWORD *)v7;
        if ( v8 )
        {
          if ( a2 && *(_QWORD *)(v8 + 168) != a2 )
            goto LABEL_13;
          if ( (*(_DWORD *)(v8 + 184) & 0x2000) != 0 || (*(_DWORD *)(v8 + 496) & 0x4040) != 0 )
          {
            v12 = RollbackStructByType[10];
            if ( *(_DWORD *)(v8 + 240) == 256 && (*(_DWORD *)(v8 + 496) & 0x40) != 0 )
            {
              *(_DWORD *)(v8 + 240) = 0;
              v12 = RollbackStructByType[10];
            }
            if ( (*(_DWORD *)(v12 + 184) & 0x2000) != 0 || (v8 = v12, (*(_DWORD *)(v12 + 496) & 0x4000) != 0) )
            {
              _InterlockedAnd((volatile signed __int32 *)(v12 + 184), 0xFFFFDFFF);
              *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              v8 = RollbackStructByType[10];
            }
          }
          FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
          *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
          FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
        }
        v10 = RollbackStructByType[1];
        v5 = RollbackStructByType + 1;
        if ( *(_QWORD **)(v10 + 8) != RollbackStructByType + 1
          || (v11 = (_QWORD *)RollbackStructByType[2], (_QWORD *)*v11 != v5) )
        {
          __fastfail(3u);
        }
        *v11 = v10;
        *(_QWORD *)(v10 + 8) = v11;
        if ( RollbackStructByType != (_QWORD *)(a1 + 464) )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
LABEL_13:
        if ( !v9 )
          return;
        RollbackStructByType = v9;
      }
    }
  }
}

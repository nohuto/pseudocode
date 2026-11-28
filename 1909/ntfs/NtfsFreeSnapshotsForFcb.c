/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C000C694
 * Callers:
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseScbWithPaging @ 0x1C001B8E0 (NtfsReleaseScbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfOverwriteAttribute @ 0x1C0051110 (TxfOverwriteAttribute.c)
 *     NtfsDeleteFcb @ 0x1C00CA530 (NtfsDeleteFcb.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F6FE8 (NtfsUpdateFileDupInfo.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01184AC (NtfsWriteCompensationLogRecord.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsLookupLcnWorker @ 0x1C01F3D60 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01F8200 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsFindRollbackStructByType @ 0x1C001F050 (NtfsFindRollbackStructByType.c)
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *RollbackStructByType; // rbx
  __int64 v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rcx

  v2 = (_QWORD *)(a1 + 272);
  if ( (_QWORD *)*v2 != v2 )
  {
    RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 272, 1831LL, 0LL);
    if ( RollbackStructByType )
    {
      while ( 1 )
      {
        v6 = NtfsFindRollbackStructByType(v2, 1831LL, RollbackStructByType);
        v7 = RollbackStructByType[10];
        v8 = (_QWORD *)v6;
        if ( v7 )
        {
          if ( a2 && *(_QWORD *)(v7 + 168) != a2 )
            goto LABEL_14;
          if ( (*(_DWORD *)(v7 + 184) & 0x2000) != 0 || (*(_DWORD *)(v7 + 496) & 0x4040) != 0 )
          {
            v11 = RollbackStructByType[10];
            if ( *(_DWORD *)(v7 + 240) == 256 && (*(_DWORD *)(v7 + 496) & 0x40) != 0 )
            {
              *(_DWORD *)(v7 + 240) = 0;
              v11 = RollbackStructByType[10];
            }
            if ( (*(_DWORD *)(v11 + 184) & 0x2000) != 0 || (v7 = v11, (*(_DWORD *)(v11 + 496) & 0x4000) != 0) )
            {
              if ( (*(_DWORD *)(v11 + 184) & 0x2000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(RollbackStructByType[10] + 184LL), 0xFFFFDFFF);
              *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              v7 = RollbackStructByType[10];
            }
          }
          FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
          *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
          FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
        }
        v9 = RollbackStructByType[1];
        if ( *(_QWORD **)(v9 + 8) != RollbackStructByType + 1
          || (v10 = (_QWORD *)RollbackStructByType[2], (_QWORD *)*v10 != RollbackStructByType + 1) )
        {
          __fastfail(3u);
        }
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        if ( RollbackStructByType != (_QWORD *)(a1 + 496) )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
LABEL_14:
        if ( !v8 )
          return;
        RollbackStructByType = v8;
      }
    }
  }
}

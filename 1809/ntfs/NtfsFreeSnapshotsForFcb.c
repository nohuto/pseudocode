/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C0014D50
 * Callers:
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0017640 (NtfsReleaseScbWithPaging.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00AE8A4 (NtfsWriteCompensationLogRecord.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00D8A38 (NtfsUpdateFileDupInfo.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsLookupLcnWorker @ 0x1C01E18D0 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01E59E0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // r14
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rdx

  v2 = (_QWORD *)(a1 + 240);
  v4 = *(_QWORD **)(a1 + 240);
  if ( v4 != (_QWORD *)(a1 + 240) )
  {
    v6 = 0LL;
    while ( *((_WORD *)v4 - 4) != 1831 )
    {
      v4 = (_QWORD *)*v4;
      if ( v4 == v2 )
        goto LABEL_5;
    }
    v6 = v4 - 1;
LABEL_5:
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = 0LL;
        if ( (_QWORD *)*v2 != v2 )
        {
          v8 = (_QWORD *)v6[1];
          if ( v8 != v2 )
          {
            while ( *((_WORD *)v8 - 4) != 1831 )
            {
              v8 = (_QWORD *)*v8;
              if ( v8 == v2 )
                goto LABEL_8;
            }
            v7 = v8 - 1;
          }
        }
LABEL_8:
        v9 = v6[10];
        if ( v9 )
        {
          if ( a2 && *(_QWORD *)(v9 + 168) != a2 )
            goto LABEL_18;
          if ( (*(_DWORD *)(v9 + 184) & 0x2000) != 0 || (*(_DWORD *)(v9 + 496) & 0x4040) != 0 )
          {
            v12 = v6[10];
            if ( *(_DWORD *)(v9 + 240) == 256 && (*(_DWORD *)(v9 + 496) & 0x40) != 0 )
            {
              *(_DWORD *)(v9 + 240) = 0;
              v12 = v6[10];
            }
            if ( (*(_DWORD *)(v12 + 184) & 0x2000) != 0 || (v9 = v12, (*(_DWORD *)(v12 + 496) & 0x4000) != 0) )
            {
              if ( (*(_DWORD *)(v12 + 184) & 0x2000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v6[10] + 184LL), 0xFFFFDFFF);
              *(_DWORD *)(v6[10] + 496LL) &= ~0x4000u;
              v9 = v6[10];
            }
          }
          FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144);
          *(_QWORD *)(v6[10] + 480LL) = 0LL;
          FsRtlReleaseHeaderMutex(v6[10] + 104LL, v6[10] + 144LL);
        }
        v10 = v6[1];
        if ( *(_QWORD **)(v10 + 8) != v6 + 1 || (v11 = (_QWORD *)v6[2], (_QWORD *)*v11 != v6 + 1) )
          __fastfail(3u);
        *v11 = v10;
        *(_QWORD *)(v10 + 8) = v11;
        if ( v6 != (_QWORD *)(a1 + 464) )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v6);
LABEL_18:
        if ( !v7 )
          return;
        v6 = v7;
      }
    }
  }
}

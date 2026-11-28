/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C00EA2A4
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00AAB50 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D0B54 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0118DCC (NtfsWriteUsnCloseRecord.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0129B4C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0158A6C (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01D6178 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0014DE0 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00EA5FC (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C012D868 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(_DWORD *a1)
{
  __int64 v2; // rdx
  char v3; // r8
  char v4; // cl
  _DWORD *v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 v9; // rdx
  int v10; // r12d
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // r13
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx
  char v19; // [rsp+30h] [rbp-48h]
  char v20; // [rsp+80h] [rbp+8h]
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF
  __int64 v22; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  v20 = 0;
  v19 = 0;
  v5 = a1 + 48;
  v6 = (__int64)(a1 + 48);
  do
  {
    if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
      goto LABEL_34;
    v7 = *(_QWORD *)(v6 + 8);
    if ( !v7 )
      goto LABEL_34;
    v8 = *(_QWORD *)(v7 + 88);
    v9 = *(_QWORD *)(v8 + 40);
    v22 = v9;
    v10 = (a1[2] & 1) == 0;
    a1[2] |= 1u;
    v11 = 0LL;
    v21 = 0LL;
    if ( v4 )
      goto LABEL_8;
    if ( (*(_DWORD *)(v8 + 4) & 0x80000) != 0 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL) + 64LL)) )
      {
        NtfsAcquireExclusiveScbEx((__int64)a1, v22, 0);
        v20 = 1;
      }
LABEL_8:
      if ( (*(_DWORD *)(v8 + 4) & 0x80000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 88) + 40LL) + 496LL) & 0x4000000) != 0 )
      {
        goto LABEL_20;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
    v12 = *(_QWORD *)(v7 + 272);
    if ( v12 )
    {
      if ( !*(_DWORD *)(v12 + 248) )
      {
        *(_DWORD *)(v12 + 252) = a1[58];
        v12 = *(_QWORD *)(v7 + 272);
      }
      *(_DWORD *)(v12 + 248) |= *(_DWORD *)(v6 + 24);
      *(_DWORD *)(*(_QWORD *)(v7 + 272) + 252LL) &= ~*(_DWORD *)(v6 + 28);
      *(_DWORD *)(*(_QWORD *)(v7 + 272) + 260LL) = *(_DWORD *)(v7 + 160) & 0x5AFFB7;
      if ( (*(_DWORD *)(v7 + 160) & 0x30000000) != 0 )
        *(_DWORD *)(*(_QWORD *)(v7 + 272) + 260LL) |= 0x10u;
      v13 = *(_QWORD *)(v7 + 272);
      if ( !*(_DWORD *)(v13 + 260) )
        *(_DWORD *)(v13 + 260) = 128;
      v14 = *(_QWORD *)(v7 + 304);
      if ( !v14 || !*(_QWORD *)(v14 + 24) )
      {
        v11 = *(_QWORD *)(v7 + 272);
        v21 = v11;
        ++*(_DWORD *)(v11 + 4);
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
        if ( (*(_DWORD *)(v8 + 4) & 0x80000) != 0 )
          NtfsWriteFcbUsnRecordToJournal((_DWORD)a1, v7, v11 + 208, v22, v11, v6);
        goto LABEL_20;
      }
      v16 = *(_QWORD *)(v7 + 272);
      v17 = *(_DWORD *)(v16 + 248);
      if ( (v17 & 0x80003000) != 0 )
      {
        v11 = *(_QWORD *)(v7 + 272);
        v21 = v11;
        ++*(_DWORD *)(v16 + 4);
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 88) + 6160LL), Executive, 0, 0, 0LL);
        v15 = 1;
        v19 = 1;
        TxfSaveUsnJournalEntryForCommit(v18, v7);
        goto LABEL_26;
      }
      *(_DWORD *)(v14 + 140) |= v17;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
LABEL_20:
    v15 = v19;
LABEL_26:
    if ( v15 )
    {
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v7 + 88) + 6160LL), 0);
      v19 = 0;
    }
    if ( v11 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v21);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
    }
    v4 = v20;
    if ( v20 && a1[6] )
      a1[1] |= 0x2000u;
    a1[2] &= ~v10;
    *(_DWORD *)(v6 + 32) &= ~1u;
    v2 = v22;
    v3 = 1;
LABEL_34:
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  if ( v3 )
  {
    do
    {
      v5[8] &= ~1u;
      v5 = *(_DWORD **)v5;
    }
    while ( v5 );
  }
  if ( v4 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v2 + 168), 0);
}

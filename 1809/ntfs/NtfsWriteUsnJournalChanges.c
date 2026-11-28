/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C010CC30
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00EAEEC (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C0107254 (NtfsTrimUsnJournal.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C017118C (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01F7478 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C001C048 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00619D0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C010D070 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0148A88 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // r14
  char v4; // r12
  char v5; // r13
  __int64 v6; // rsi
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // rdi
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rcx
  __int64 *i; // rcx
  int v28; // [rsp+88h] [rbp+10h]
  __int64 v29; // [rsp+90h] [rbp+18h] BYREF
  __int64 v30; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v30 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = a1 + 192;
  v7 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v7 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 168LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL)
                                                                         + 168LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8, v10, v11);
  }
  v12 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v12 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 72LL)
                                                                         + 168LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v13, v15, v16);
  }
  do
  {
    if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
      goto LABEL_41;
    v17 = *(_QWORD *)(v6 + 8);
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 96);
      v19 = *(_QWORD *)(v18 + 40);
      v30 = v19;
      v28 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 8) = v28 | 1;
      v20 = 0LL;
      v29 = 0LL;
      if ( !v4 )
      {
        if ( (*(_DWORD *)(v18 + 4) & 0x80000) == 0 )
          goto LABEL_17;
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v19 + 168) + 104LL) + 64LL)) )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v30, 0);
          v4 = 1;
        }
      }
      if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 96) + 40LL) + 496LL) & 0x4000000) != 0 )
      {
        goto LABEL_32;
      }
LABEL_17:
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
      v21 = *(_QWORD *)(v17 + 288);
      if ( v21 )
      {
        if ( !*(_DWORD *)(v21 + 248) )
        {
          *(_DWORD *)(v21 + 252) = *(_DWORD *)(a1 + 232);
          v21 = *(_QWORD *)(v17 + 288);
        }
        *(_DWORD *)(v21 + 248) |= *(_DWORD *)(v6 + 24);
        *(_DWORD *)(*(_QWORD *)(v17 + 288) + 252LL) &= ~*(_DWORD *)(v6 + 28);
        *(_DWORD *)(*(_QWORD *)(v17 + 288) + 260LL) = *(_DWORD *)(v17 + 176) & 0x5AFFB7;
        if ( (*(_DWORD *)(v17 + 176) & 0x30000000) != 0 )
          *(_DWORD *)(*(_QWORD *)(v17 + 288) + 260LL) |= 0x10u;
        v22 = *(_QWORD *)(v17 + 288);
        if ( !*(_DWORD *)(v22 + 260) )
          *(_DWORD *)(v22 + 260) = 128;
        v23 = *(_QWORD *)(v17 + 320);
        if ( !v23 || !*(_QWORD *)(v23 + 24) )
        {
          v20 = *(_QWORD *)(v17 + 288);
          v29 = v20;
          ++*(_DWORD *)(v20 + 4);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
          if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0 )
            NtfsWriteFcbUsnRecordToJournal(a1, v17, v20 + 208, v30, v20, v6);
          goto LABEL_32;
        }
        v24 = *(_QWORD *)(v17 + 288);
        v25 = *(_DWORD *)(v24 + 248);
        if ( (v25 & 0x80003000) != 0 )
        {
          v20 = *(_QWORD *)(v17 + 288);
          v29 = v20;
          ++*(_DWORD *)(v24 + 4);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v17 + 96) + 6440LL), Executive, 0, 0, 0LL);
          v5 = 1;
          TxfSaveUsnJournalEntryForCommit(v26, v17);
LABEL_32:
          if ( v5 )
          {
            KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v17 + 96) + 6440LL), 0);
            v5 = 0;
          }
          if ( v20 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
            NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v29);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
          }
          if ( v4 && *(_DWORD *)(a1 + 20) )
            *(_DWORD *)(a1 + 4) |= 0x2000u;
          *(_DWORD *)(a1 + 8) &= v28 | 0xFFFFFFFE;
          *(_DWORD *)(v6 + 32) &= ~1u;
          v3 = 1;
          goto LABEL_40;
        }
        *(_DWORD *)(v23 + 148) |= v25;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
      goto LABEL_32;
    }
LABEL_40:
    v2 = v30;
LABEL_41:
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  if ( v3 )
  {
    *(_DWORD *)(a1 + 224) &= ~1u;
    for ( i = *(__int64 **)(a1 + 192); i; i = (__int64 *)*i )
      *((_DWORD *)i + 8) &= ~1u;
  }
  if ( v4 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v2 + 168), 0);
}

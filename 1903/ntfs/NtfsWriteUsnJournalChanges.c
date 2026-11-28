/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C00C3F38
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00488D8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00AD890 (NtfsIterateMft.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00C21F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00CAF68 (NtfsWriteUsnForRenameAndCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C00DB298 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C0109B10 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C0145000 (NtfsTrimUsnJournal.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0146168 (NtfsWriteUsnCloseRecord.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0176A98 (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C020A504 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0005DD4 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C0061518 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00C38E4 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C00DA2D8 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // r15
  char v4; // r12
  __int64 v5; // r14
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
  __int64 v17; // rbx
  __int64 v18; // r13
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  char v24; // r13
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rcx
  char v28; // [rsp+30h] [rbp-48h]
  int v29; // [rsp+88h] [rbp+10h]
  __int64 v30; // [rsp+90h] [rbp+18h] BYREF
  __int64 v31; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v31 = 0LL;
  v3 = 0;
  v4 = 0;
  v28 = 0;
  v5 = a1 + 224;
  v6 = a1 + 224;
  v7 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v7 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 168LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL)
                                                                         + 168LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8, v10, v11);
  }
  v12 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v12 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 72LL)
                                                                         + 168LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v13, v15, v16);
  }
  do
  {
    if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
      goto LABEL_42;
    v17 = *(_QWORD *)(v6 + 8);
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 96);
      v19 = *(_QWORD *)(v18 + 40);
      v31 = v19;
      v29 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 8) = v29 | 1;
      v20 = 0LL;
      v30 = 0LL;
      if ( !v4 )
      {
        if ( (*(_DWORD *)(v18 + 4) & 0x80000) == 0 )
        {
LABEL_17:
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
          v21 = *(_QWORD *)(v17 + 288);
          if ( v21 )
          {
            if ( !*(_DWORD *)(v21 + 248) )
            {
              *(_DWORD *)(v21 + 252) = *(_DWORD *)(a1 + 264);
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
              v30 = v20;
              ++*(_DWORD *)(v20 + 4);
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
              if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0 )
                NtfsWriteFcbUsnRecordToJournal(a1, v17, v20 + 208, v31, v20, v6);
              goto LABEL_27;
            }
            v25 = *(_QWORD *)(v17 + 288);
            v26 = *(_DWORD *)(v25 + 248);
            if ( (v26 & 0x80003000) != 0 )
            {
              v20 = *(_QWORD *)(v17 + 288);
              v30 = v20;
              ++*(_DWORD *)(v25 + 4);
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
              KeWaitForSingleObject((PVOID)(*(_QWORD *)(v17 + 96) + 6440LL), Executive, 0, 0, 0LL);
              v24 = 1;
              v28 = 1;
              TxfSaveUsnJournalEntryForCommit(v27, v17);
              goto LABEL_33;
            }
            *(_DWORD *)(v23 + 148) |= v26;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
LABEL_27:
          v24 = v28;
LABEL_33:
          if ( v24 )
          {
            KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v17 + 96) + 6440LL), 0);
            v28 = 0;
          }
          if ( v20 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
            NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v30);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
          }
          if ( v4 && *(_DWORD *)(a1 + 20) )
            *(_DWORD *)(a1 + 4) |= 0x2000u;
          *(_DWORD *)(a1 + 8) &= v29 | 0xFFFFFFFE;
          *(_DWORD *)(v6 + 32) &= ~1u;
          v3 = 1;
          goto LABEL_41;
        }
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v19 + 168) + 104LL) + 64LL)) )
        {
          NtfsAcquireExclusiveScbEx(a1, v31, 0);
          v4 = 1;
        }
      }
      if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 96) + 40LL) + 496LL) & 0x4000000) != 0 )
      {
        goto LABEL_27;
      }
      goto LABEL_17;
    }
LABEL_41:
    v2 = v31;
LABEL_42:
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  if ( v3 )
  {
    do
    {
      *(_DWORD *)(v5 + 32) &= ~1u;
      v5 = *(_QWORD *)v5;
    }
    while ( v5 );
  }
  if ( v4 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v2 + 168), 0);
}

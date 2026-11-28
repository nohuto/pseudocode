/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C0133980
 * Callers:
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCleanupTransaction @ 0x1C001615C (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B744 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00CC7E8 (NtfsIterateMft.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2AC0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01304D8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0132904 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsTrimUsnJournal @ 0x1C0159CF8 (NtfsTrimUsnJournal.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015EB10 (NtfsCommonQueryVolumeInfo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C017036C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C019EAC8 (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C022F784 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C001BD40 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066F64 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C0133DC8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C017055C (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // r15
  char v4; // r12
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  char v16; // r13
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  char v20; // [rsp+30h] [rbp-48h]
  int v21; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v23 = 0LL;
  v3 = 0;
  v4 = 0;
  v20 = 0;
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
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->MftScb )");
  }
  v8 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v8 + 4) & 0x80000) != 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 168LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 72LL)
                                                                         + 168LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->BitmapScb )");
  }
  do
  {
    if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
      goto LABEL_42;
    v9 = *(_QWORD *)(v6 + 8);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 96);
      v11 = *(_QWORD *)(v10 + 40);
      v23 = v11;
      v21 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 8) = v21 | 1;
      v12 = 0LL;
      v22 = 0LL;
      if ( !v4 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 0x80000) == 0 )
        {
LABEL_17:
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          v13 = *(_QWORD *)(v9 + 288);
          if ( v13 )
          {
            if ( !*(_DWORD *)(v13 + 248) )
            {
              *(_DWORD *)(v13 + 252) = *(_DWORD *)(a1 + 264);
              v13 = *(_QWORD *)(v9 + 288);
            }
            *(_DWORD *)(v13 + 248) |= *(_DWORD *)(v6 + 24);
            *(_DWORD *)(*(_QWORD *)(v9 + 288) + 252LL) &= ~*(_DWORD *)(v6 + 28);
            *(_DWORD *)(*(_QWORD *)(v9 + 288) + 260LL) = *(_DWORD *)(v9 + 176) & 0x5AFFB7;
            if ( (*(_DWORD *)(v9 + 176) & 0x30000000) != 0 )
              *(_DWORD *)(*(_QWORD *)(v9 + 288) + 260LL) |= 0x10u;
            v14 = *(_QWORD *)(v9 + 288);
            if ( !*(_DWORD *)(v14 + 260) )
              *(_DWORD *)(v14 + 260) = 128;
            v15 = *(_QWORD *)(v9 + 320);
            if ( !v15 || !*(_QWORD *)(v15 + 24) )
            {
              v12 = *(_QWORD *)(v9 + 288);
              v22 = v12;
              ++*(_DWORD *)(v12 + 4);
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              if ( (*(_DWORD *)(v10 + 4) & 0x80000) != 0 )
                NtfsWriteFcbUsnRecordToJournal(a1, v9, v12 + 208, v23, v12, v6);
              goto LABEL_27;
            }
            v17 = *(_QWORD *)(v9 + 288);
            v18 = *(_DWORD *)(v17 + 248);
            if ( (v18 & 0x80003000) != 0 )
            {
              v12 = *(_QWORD *)(v9 + 288);
              v22 = v12;
              ++*(_DWORD *)(v17 + 4);
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9 + 96) + 6512LL), Executive, 0, 0, 0LL);
              v16 = 1;
              v20 = 1;
              TxfSaveUsnJournalEntryForCommit(v19, v9);
              goto LABEL_33;
            }
            *(_DWORD *)(v15 + 148) |= v18;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
LABEL_27:
          v16 = v20;
LABEL_33:
          if ( v16 )
          {
            KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v9 + 96) + 6512LL), 0);
            v20 = 0;
          }
          if ( v12 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
            NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v22);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          }
          if ( v4 && *(_DWORD *)(a1 + 20) )
            *(_DWORD *)(a1 + 4) |= 0x2000u;
          *(_DWORD *)(a1 + 8) &= v21 | 0xFFFFFFFE;
          *(_DWORD *)(v6 + 32) &= ~1u;
          v3 = 1;
          goto LABEL_41;
        }
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 104LL) + 64LL)) )
        {
          NtfsAcquireExclusiveScbEx(a1, v23, 0);
          v4 = 1;
        }
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x80000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 40LL) + 496LL) & 0x4000000) != 0 )
      {
        goto LABEL_27;
      }
      goto LABEL_17;
    }
LABEL_41:
    v2 = v23;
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

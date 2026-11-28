/*
 * XREFs of NtfsTeardownStructures @ 0x1C00FAF70
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0022D10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0025944 (NtfsFlushLsnStreamsReal.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002A988 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011DD20 (NtfsBuildNormalizedName2.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013B944 (TxfCreateAndAcquireFcb.c)
 *     NtfsOpenSystemFile @ 0x1C013E918 (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C015C91C (NtfsCloseAttributesFromRestart.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsIterateMft @ 0x1C01D9324 (NtfsIterateMft.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EE688 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EE9C8 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0200924 (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C0019450 (NtfsPrepareFcbForRemoval.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveScb @ 0x1C00FB210 (NtfsRemoveScb.c)
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char *a5)
{
  __int64 v7; // r10
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // r11
  char *v12; // r14
  bool v13; // di
  _QWORD *v14; // r15
  _QWORD *v15; // rcx
  _QWORD *v16; // r9
  char v17; // al
  int v18; // ecx
  _QWORD *v19; // r13
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  char v22; // [rsp+40h] [rbp-38h] BYREF
  char v23; // [rsp+41h] [rbp-37h]
  char i; // [rsp+42h] [rbp-36h]
  char v25; // [rsp+43h] [rbp-35h] BYREF
  bool v26; // [rsp+44h] [rbp-34h]
  int v27; // [rsp+48h] [rbp-30h]

  v25 = 0;
  v7 = *(_QWORD *)(a1 + 104);
  result = *(unsigned int *)(v7 + 8);
  if ( (result & 0x80u) == 0LL )
  {
    if ( *(_WORD *)a2 == 1794 )
      v9 = a2;
    else
      v9 = *(_QWORD *)(a2 + 168);
    v10 = 0LL;
    v11 = 0LL;
    if ( *(_WORD *)a2 != 1794 )
      v11 = a2;
    *(_DWORD *)(v7 + 8) = result | 0x80;
    v12 = a5;
    if ( a5 )
      *a5 = 0;
    else
      v12 = &v25;
    v13 = 0;
    v26 = 0;
    if ( *(_DWORD *)(v9 + 20) )
    {
      if ( v11 && !*(_DWORD *)(v11 + 192) && *(_DWORD *)(v11 + 240) != 32 )
        NtfsRemoveScb(a1, v11, a4);
    }
    else
    {
      v13 = NtfsPrepareFcbForRemoval(a1, v9, (_QWORD *)v11, a4);
      v26 = v13;
    }
    v14 = (_QWORD *)(v9 + 40);
    v15 = *(_QWORD **)(v9 + 40);
    if ( v15 == *(_QWORD **)(v9 + 48) )
    {
      if ( v13 )
      {
        if ( v15 != v14 )
          v10 = (__int64)(v15 - 7);
        NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 88), v9, v10, a4, &v22, v12);
      }
    }
    else if ( (*(_DWORD *)(a1 + 12) & 0x40000000) != 0
           || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 88) + 2152LL))
           || !*(_DWORD *)(a1 + 24) )
    {
      v16 = (_QWORD *)*v14;
      v23 = 0;
      v17 = 0;
      for ( i = 0; ; v17 = i )
      {
        while ( 1 )
        {
          v18 = *((_DWORD *)v16 - 13);
          v27 = v18;
          v19 = (_QWORD *)*v16;
          if ( v17 || v19 == v14 || (v18 & 2) != 0 )
            break;
          v20 = (_QWORD *)v16[1];
          if ( (_QWORD *)v19[1] != v16 || (_QWORD *)*v20 != v16 )
            __fastfail(3u);
          *v20 = v19;
          v19[1] = v20;
          v21 = *(_QWORD **)(v9 + 48);
          if ( (_QWORD *)*v21 != v14 )
            __fastfail(3u);
          *v16 = v14;
          v16[1] = v21;
          *v21 = v16;
          *(_QWORD *)(v9 + 48) = v16;
          v16 = v19;
          v17 = 1;
          i = 1;
        }
        v22 = 0;
        NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 88), v9, (__int64)(v16 - 7), a4, &v22, v12);
        if ( !v22 && (v27 & 2) == 0 )
          ++v23;
        if ( *v12 || v19 == v14 || !v13 && !v23 && (_QWORD *)*v19 == v14 )
          break;
        v16 = v19;
      }
    }
    else if ( a3 )
    {
      NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 88), v9, a3, a4, &v22, v12);
    }
    result = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(result + 8) &= ~0x80u;
  }
  return result;
}

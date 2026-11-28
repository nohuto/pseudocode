/*
 * XREFs of NtfsCreateScb @ 0x1C0124C90
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002703C (NtfsUpgradeFileSecurity.c)
 *     TxfIsNameVisibleInParent @ 0x1C0050DF8 (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00B11F8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00C0930 (NtfsCreateNonresidentWithValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00D6C94 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C00D7670 (NtfsReplaceFileEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00E470C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsModifySecurity @ 0x1C0103930 (NtfsModifySecurity.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01101D8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011BA70 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011D4A0 (NtfsInitializeRecordAllocation.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     NtfsFindPrefix @ 0x1C0121BE0 (NtfsFindPrefix.c)
 *     NtfsBreakBatchOplock @ 0x1C0123010 (NtfsBreakBatchOplock.c)
 *     NtfsFindStartingNode @ 0x1C0126720 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C0134550 (NtfsBuildRelativeName.c)
 *     TxfGetNextIsoStream @ 0x1C0135154 (TxfGetNextIsoStream.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 *     NtfsUpgradeSecurity @ 0x1C0165D54 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C016DBF4 (NtOfsCreateIndex.c)
 *     NtfsOpenRootDirectory @ 0x1C017AFC4 (NtfsOpenRootDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017D9EC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01F3D60 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01F8200 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C02003F0 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C020A308 (NtfsCleanDirectory.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C021FC64 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C021FFC0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C022C700 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C022D460 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C022DFDC (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C022F6F0 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C0237134 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02474B0 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0248C50 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A278 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C024BCB8 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C0250850 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 * Callees:
 *     FsLibUninitializeRangeLock @ 0x1C000C8B8 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C000C8F4 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C000C934 (NtfsUninitializeNtfsMcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0023288 (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C0024B8C (FsLibInitializeGenericTableAvl.c)
 *     FsLibInitializeRangeLock @ 0x1C0024E2C (FsLibInitializeRangeLock.c)
 *     NtfsAllocateEresourcePriv @ 0x1C0027138 (NtfsAllocateEresourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00CB8F0 (TxfCreateTxfFcb.c)
 *     TxfCreateTxfScb @ 0x1C0111C48 (TxfCreateTxfScb.c)
 *     TxfDereferenceTxfScb @ 0x1C011691C (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C015AB58 (TxfDeleteTxfRmcb.c)
 */

__int16 *__fastcall NtfsCreateScb(__int64 a1, __int64 a2, int a3, const void **a4, char a5, __int64 a6, char *a7)
{
  char *v11; // r14
  __int64 v12; // rbx
  _QWORD *v13; // rsi
  _QWORD *v14; // rbx
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rax
  char v21; // bl
  __int16 v22; // si
  int v23; // eax
  __int16 *v24; // r14
  struct _ERESOURCE *EresourcePriv; // rsi
  _WORD *v26; // rsi
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  char v30; // bl
  __int16 v31; // dx
  int v32; // eax
  _WORD *v33; // rcx
  int v34; // r9d
  unsigned int *v35; // r12
  int v36; // eax
  int v37; // eax
  char v38; // bl
  __int64 *v39; // r13
  __int64 v40; // rsi
  __int64 v41; // r15
  _WORD *TxfFcb; // rax
  __int64 v43; // rcx
  __int16 v44; // ax
  __int64 *v45; // rax
  unsigned int v46; // ecx
  _WORD *v47; // rsi
  unsigned int v48; // eax
  __int64 v49; // rdx
  PVOID v50; // rax
  PVOID v51; // rax
  __int16 *PoolWithTag; // rax
  struct _KEVENT *v53; // rax
  __int16 v54; // ax
  __int64 v55; // rax
  __int64 v56; // rax
  __int16 *v57; // [rsp+38h] [rbp-A0h]
  __int16 v58; // [rsp+40h] [rbp-98h]
  char v59; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v60; // [rsp+4Ch] [rbp-8Ch]
  unsigned int v61; // [rsp+50h] [rbp-88h]
  __int128 v62; // [rsp+58h] [rbp-80h]
  __int128 v63; // [rsp+68h] [rbp-70h]
  int v64; // [rsp+78h] [rbp-60h]
  int v65; // [rsp+7Ch] [rbp-5Ch]
  _WORD *v66; // [rsp+80h] [rbp-58h]
  __int64 v67; // [rsp+88h] [rbp-50h]
  _WORD *v68; // [rsp+90h] [rbp-48h]
  _WORD *v69; // [rsp+98h] [rbp-40h]
  _WORD *v70; // [rsp+A0h] [rbp-38h]
  __int16 *v71; // [rsp+A8h] [rbp-30h]
  char v72; // [rsp+110h] [rbp+38h]

  v11 = &v59;
  if ( a7 )
    v11 = a7;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v12 = 0LL;
  v13 = (_QWORD *)(a2 + 64);
  while ( 1 )
  {
    v14 = v12 ? *(_QWORD **)(v12 + 152) : (_QWORD *)*v13;
    if ( v14 == v13 )
      break;
    v12 = (__int64)(v14 - 19);
    if ( !v12 )
      break;
    v15 = *(_QWORD *)(v12 + 512);
    if ( a6 )
    {
      v17 = v15 == a6;
      goto LABEL_14;
    }
    if ( (!v15 || (*(_DWORD *)(v15 + 24) & 6) == 0)
      && a3 == *(_DWORD *)(v12 + 240)
      && (*(_DWORD *)(v12 + 496) & 0x1000040) == 0 )
    {
      v16 = *(_WORD *)(v12 + 248);
      if ( v16 == *(_WORD *)a4 )
      {
        v17 = memcmp(*(const void **)(v12 + 256), a4[1], v16) == 0;
LABEL_14:
        if ( v17 )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          *v11 = 1;
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 104LL) + 64LL)) )
          {
            if ( *(_BYTE *)(a1 + 28) != 3 && (*(_DWORD *)(a1 + 12) & 0x400000) == 0 )
            {
              v19 = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 48LL);
              if ( !v19 || *(_QWORD *)(v12 + 168) != *(_QWORD *)(v19 + 168) )
                NtfsSnapshotScb(a1, v12);
            }
          }
          if ( (*(_DWORD *)(v12 + 184) & 0x1000000) != 0 && (*(_DWORD *)(a1 + 4) & 0x20000000) == 0 )
            NtfsDeleteEncryptionContext(v12, v18);
          return (__int16 *)v12;
        }
      }
    }
  }
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    return 0LL;
  }
  v21 = 17;
  v70 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  *v11 = 0;
  if ( a3 == 160 )
  {
    if ( *(_DWORD *)(a2 + 8) == 5 )
      v54 = 1796;
    else
      v54 = 1795;
    v58 = v54;
    v22 = 744;
  }
  else if ( *(_DWORD *)(a2 + 8) <= 1u && (a3 == 128 || a3 == 176) )
  {
    v58 = 1798;
    v22 = 688;
  }
  else
  {
    v58 = 1797;
    v22 = 608;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v21 = 20;
  }
  v23 = *(_DWORD *)(a2 + 4);
  if ( (v23 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v22, 0x6E66744Eu);
    *(_QWORD *)&v62 = PoolWithTag;
    v57 = PoolWithTag;
    v21 |= 2u;
    goto LABEL_118;
  }
  if ( a3 == 160 )
  {
    if ( (v23 & 0x400) == 0 || (v24 = (__int16 *)(a2 + 352), *(_WORD *)(a2 + 352)) )
    {
      *(_QWORD *)&v62 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x2E8uLL, 0x5366744Eu);
      v57 = (__int16 *)v62;
      v24 = (__int16 *)v62;
    }
    else
    {
      v57 = (__int16 *)(a2 + 352);
    }
    goto LABEL_35;
  }
  if ( a3 != 128 || (v24 = (__int16 *)(a2 + 352), *(_WORD *)(a2 + 352)) )
  {
    PoolWithTag = (__int16 *)ExAllocateFromNPagedLookasideList(&NtfsScbDataLookasideList);
    *(_QWORD *)&v62 = PoolWithTag;
    v57 = PoolWithTag;
LABEL_118:
    v24 = PoolWithTag;
    goto LABEL_35;
  }
  v57 = (__int16 *)(a2 + 352);
LABEL_35:
  v71 = v24;
  memset(v24, 0, v22);
  *v24 = v58;
  v24[1] = v22;
  if ( (v21 & 4) != 0 )
  {
    EresourcePriv = *(struct _ERESOURCE **)(a2 + 112);
    if ( !EresourcePriv )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 28) || !*(_QWORD *)(a1 + 104) )
        goto LABEL_38;
      v46 = 0;
      v60 = 0;
      while ( v46 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v46 + 40) )
          goto LABEL_38;
        v60 = ++v46;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_38:
        v26 = *(_WORD **)(a2 + 104);
        if ( *v26 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v26 + 120);
        else
          EresourcePriv = NtfsAllocateEresourcePriv();
      }
      else
      {
        v47 = *(_WORD **)(a2 + 104);
        if ( *v47 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v47 + 120);
        else
          EresourcePriv = NtfsAllocateEresourcePriv();
        ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
        v48 = 0;
        v61 = 0;
        while ( v48 < 2 )
        {
          v49 = *(_QWORD *)(a1 + 8LL * v48 + 40);
          if ( !v49 || v49 == a2 )
          {
            *(_QWORD *)(a1 + 8LL * v48 + 40) = a2;
            break;
          }
          v61 = ++v48;
        }
      }
      *(_QWORD *)(a2 + 112) = EresourcePriv;
    }
    *((_QWORD *)v24 + 2) = EresourcePriv;
  }
  v27 = v24 + 76;
  v28 = (_QWORD *)(a2 + 64);
  v29 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v29 + 8) != a2 + 64 )
    __fastfail(3u);
  *v27 = v29;
  *((_QWORD *)v24 + 20) = v28;
  *(_QWORD *)(v29 + 8) = v27;
  *v28 = v27;
  v30 = v21 | 8;
  v72 = v30;
  *((_QWORD *)v24 + 21) = a2;
  *((_QWORD *)v24 + 22) = *(_QWORD *)(a2 + 96);
  v31 = *(_WORD *)a4;
  if ( *(_WORD *)a4 )
  {
    if ( v31 == 8 && *(_QWORD *)a4[1] == *(_QWORD *)L"$I30" )
    {
      *(UNICODE_STRING *)(v24 + 124) = NtfsFileNameIndex;
    }
    else
    {
      v24[124] = v31;
      v24[125] = *(_WORD *)a4 + 2;
      v50 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 2LL, 0x7346744Eu);
      *((_QWORD *)&v62 + 1) = v50;
      *((_QWORD *)v24 + 32) = v50;
      memmove(v50, a4[1], *(unsigned __int16 *)a4);
      *(_WORD *)(*((_QWORD *)v24 + 32) + 2 * ((unsigned __int64)*(unsigned __int16 *)a4 >> 1)) = 0;
    }
  }
  *((_DWORD *)v24 + 60) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)v24 + 21) + 4LL) & 0x100) == 0 )
    *((_DWORD *)v24 + 124) |= 0x80u;
  if ( v58 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)v24 + 19, (POOL_TYPE)512);
    v68 = v24 + 304;
    FsRtlInitializeLargeMcb((PLARGE_MCB)v24 + 20, (POOL_TYPE)512);
    v69 = v24 + 320;
  }
  if ( (v30 & 2) != 0 )
  {
    *((_DWORD *)v24 + 124) |= 0x10u;
    v53 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)v24 + 6) = v53;
    *((_QWORD *)&v63 + 1) = v53;
    v53->Header.LockNV = 1;
    v53->Header.WaitListHead.Flink = 0LL;
    LODWORD(v53->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v53 + 1, SynchronizationEvent, 0);
  }
  else
  {
    *((_QWORD *)v24 + 6) = *(_QWORD *)(a2 + 104) + 8LL;
  }
  v32 = *(_DWORD *)(a2 + 4);
  *((_BYTE *)v24 + 4) |= 0x40u;
  if ( (v32 & 4) != 0 )
  {
    *((_BYTE *)v24 + 6) |= 8u;
  }
  else
  {
    *((_BYTE *)v24 + 6) |= 2u;
    *((_BYTE *)v24 + 7) = *((_BYTE *)v24 + 7) & 0xF | 0x30;
    *((_QWORD *)v24 + 8) = v24 + 28;
    *((_QWORD *)v24 + 7) = v24 + 28;
    *((_QWORD *)v24 + 9) = 0LL;
    *((_QWORD *)v24 + 10) = 0LL;
    *((_QWORD *)v24 + 11) = 0LL;
    *((_QWORD *)v24 + 12) = 0LL;
    if ( a2 != -328 )
      *((_QWORD *)v24 + 10) = a2 + 328;
  }
  v33 = (_WORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  if ( *v33 )
  {
    v51 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
    *(_QWORD *)&v63 = v51;
    *((_QWORD *)v24 + 34) = v51;
    memset(v51, 0, 0x48uLL);
    **((_WORD **)v24 + 34) = 1799;
    *(_WORD *)(*((_QWORD *)v24 + 34) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v24 + 34) + 40LL) = *((_QWORD *)v24 + 22);
    *(_DWORD *)(*((_QWORD *)v24 + 34) + 68LL) = 0;
  }
  else
  {
    *(_QWORD *)&v63 = *(_QWORD *)(a2 + 104) + 168LL;
    *((_QWORD *)v24 + 34) = v33;
    memset(v33, 0, 0x48uLL);
    **((_WORD **)v24 + 34) = 1799;
    *(_WORD *)(*((_QWORD *)v24 + 34) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v24 + 34) + 40LL) = *((_QWORD *)v24 + 22);
    *(_DWORD *)(*((_QWORD *)v24 + 34) + 68LL) = 1;
  }
  FsRtlInitializeEofLock(v24 + 52, v24);
  v34 = 512;
  if ( (*((_DWORD *)v24 + 124) & 0x10) == 0 )
    v34 = 1;
  NtfsInitializeNtfsMcb((__int64)(v24 + 192), (__int64)v24, (_QWORD *)v24 + 36, v34);
  v66 = v24 + 192;
  FsLibInitializeRangeLock((_QWORD *)(*((_QWORD *)v24 + 34) + 48LL));
  v67 = *((_QWORD *)v24 + 34) + 48LL;
  *((_QWORD *)v24 + 59) = v24 + 232;
  *((_QWORD *)v24 + 58) = v24 + 232;
  if ( (unsigned __int16)(v58 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)v24 + 11);
    v70 = v24 + 44;
  }
  if ( v58 == 1797 )
  {
    *((_QWORD *)v24 + 71) = v24 + 280;
    *((_QWORD *)v24 + 70) = v24 + 280;
    if ( (v30 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 96) + 1936LL) == *(_QWORD *)(a2 + 8)
      && *(_WORD *)a4 == 4
      && *(_DWORD *)a4[1] == *(_DWORD *)L"$J" )
    {
      *((_DWORD *)v24 + 124) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)v24 + 69) = v24 + 272;
    *((_QWORD *)v24 + 68) = v24 + 272;
    if ( a3 == 160 )
    {
      *((_QWORD *)v24 + 77) = v24 + 304;
      *((_QWORD *)v24 + 76) = v24 + 304;
      *((_QWORD *)v24 + 91) = v24 + 360;
      *((_QWORD *)v24 + 90) = v24 + 360;
      v44 = v24[124];
      if ( !v44 || v44 == 8 && **((_QWORD **)v24 + 32) == *(_QWORD *)L"$I30" )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)v24 + 83);
        v45 = *(__int64 **)(a2 + 48);
        while ( v45 != (__int64 *)(a2 + 48) )
        {
          _InterlockedExchange64(v45 + 10, (__int64)v24);
          v45 = (__int64 *)*v45;
          v30 = v72;
          v24 = v57;
        }
      }
    }
  }
  v64 = 0;
  v65 = 0x10000;
  v35 = (unsigned int *)(v24 + 120);
  v36 = *((_DWORD *)v24 + 60);
  if ( v36 == 160 || v36 == 128 && !v24[124] && *(_DWORD *)(*((_QWORD *)v24 + 21) + 8LL) <= 2u )
    *((_DWORD *)v24 + 124) |= 8u;
  if ( (v30 & 1) != 0 )
    *((_DWORD *)v24 + 124) |= 0x20u;
  v37 = *(_DWORD *)(a2 + 4);
  if ( (v37 & 0x80u) != 0 )
  {
    *((_DWORD *)v24 + 124) |= 0x10000u;
    v37 = *(_DWORD *)(a2 + 4);
  }
  if ( (v37 & 0x8000000) != 0 )
    *((_DWORD *)v24 + 124) |= 0x4000000u;
  if ( *v35 == 160 && *((wchar_t **)v24 + 32) != L"$I30" )
    *((_DWORD *)v24 + 124) |= 4u;
  *((_QWORD *)v24 + 1) = *(_QWORD *)(a2 + 104) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)v24 + 51) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v38 = v30 & 0xEF;
  v39 = (__int64 *)(v24 + 256);
  if ( !*((_QWORD *)v24 + 64) )
  {
    v40 = *((_QWORD *)v24 + 21);
    v41 = *(_QWORD *)(v40 + 320);
    if ( v41
      || (TxfFcb = TxfCreateTxfFcb(
                     *(_QWORD *)(v40 + 96),
                     *(volatile signed __int32 **)(v40 + 312),
                     (_QWORD *)(v40 + 8),
                     *(_WORD *)(v40 + 4) & 0x400,
                     0,
                     1),
          *(_QWORD *)(v40 + 320) = TxfFcb,
          (v41 = (__int64)TxfFcb) != 0) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v41 + 136), 1u);
      if ( !*(_QWORD *)(v40 + 312) )
      {
        v55 = *(_QWORD *)(v41 + 40);
        if ( v55 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v55 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v41 + 40) + 36LL));
          v56 = *(_QWORD *)(v40 + 312);
          if ( v56 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v56 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v40 + 312) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v40 + 312));
          }
          *(_QWORD *)(v40 + 312) = *(_QWORD *)(v41 + 40);
          v24 = v57;
        }
      }
      if ( a6 )
      {
        *v39 = a6;
        ++*(_DWORD *)(a6 + 28);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
        *v39 = TxfCreateTxfScb(*((_QWORD *)v24 + 22), v41, *v35, (const UNICODE_STRING *)(v24 + 124), 1, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v41 + 136), 1u);
      }
      if ( *v35 == 128 )
      {
        v43 = *v39;
        if ( *v39 )
        {
          if ( (*(_DWORD *)(v41 + 4) & 0x100) != 0 )
          {
            *(_DWORD *)(v43 + 24) |= 1u;
            v43 = *((_QWORD *)v71 + 64);
          }
          if ( (*(_DWORD *)(v43 + 24) & 6) != 0 )
            *((_DWORD *)v24 + 124) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
    }
  }
  if ( (v38 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return v24;
}

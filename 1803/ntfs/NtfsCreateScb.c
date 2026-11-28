/*
 * XREFs of NtfsCreateScb @ 0x1C00FE670
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0029CB8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     TxfIsNameVisibleInParent @ 0x1C004D1D4 (TxfIsNameVisibleInParent.c)
 *     TxfGetNextIsoStream @ 0x1C00B0008 (TxfGetNextIsoStream.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00D8B40 (NtfsBuildRelativeName.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00DAE7C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E52F0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x1C00FCF50 (NtfsBreakBatchOplock.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsFindPrefix @ 0x1C0105810 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0114B2C (NtfsInitializeRecordAllocation.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     MakeRoomForAttribute @ 0x1C0133BFC (MakeRoomForAttribute.c)
 *     NtOfsCreateIndex @ 0x1C01466B0 (NtOfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C015ACC4 (NtfsOpenRootDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsRemoveReparsePoint @ 0x1C01AF5FC (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01C3860 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01C76C0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01CE8C0 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01D6A2C (NtfsCleanDirectory.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EE688 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EE9C8 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F9B00 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C01FB40C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01FC9A4 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C02036D8 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02128FC (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02155B8 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0216F08 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     FsLibUninitializeRangeLock @ 0x1C001957C (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C00195B8 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C00195E8 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0019914 (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeRangeLock @ 0x1C0019988 (FsLibInitializeRangeLock.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C00206B8 (FsLibInitializeGenericTableAvl.c)
 *     NtfsAllocateEresourcePriv @ 0x1C002B260 (NtfsAllocateEresourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00FC5B0 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C012BC8C (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C013665C (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 */

__int16 *__fastcall NtfsCreateScb(__int64 a1, __int64 a2, int a3, const void **a4, char a5, __int64 a6, char *a7)
{
  char *v10; // r15
  __int64 v11; // rsi
  _QWORD *v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  bool v16; // zf
  __int64 v17; // rax
  char v19; // bl
  unsigned int v20; // eax
  __int16 v21; // r15
  __int16 v22; // si
  int v23; // eax
  __int16 *v24; // r14
  _WORD *v25; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  char v30; // bl
  __int16 v31; // dx
  __int16 *v32; // rsi
  int v33; // eax
  _WORD *v34; // rcx
  int v35; // r9d
  int v36; // eax
  int v37; // eax
  char v38; // bl
  __int64 *v39; // r12
  __int64 v40; // rsi
  PERESOURCE *v41; // r15
  PERESOURCE *TxfFcb; // rax
  _DWORD *v43; // rsi
  __int16 *v44; // r13
  __int64 v45; // rcx
  __int16 v46; // ax
  __int64 v47; // rax
  unsigned int v48; // ecx
  _WORD *v49; // rax
  struct _ERESOURCE *v50; // rsi
  unsigned int v51; // ecx
  __int64 v52; // rax
  PVOID v53; // rax
  PVOID v54; // rax
  __int16 *PoolWithTag; // rax
  struct _KEVENT *v56; // rax
  PERESOURCE v57; // rax
  __int64 v58; // rax
  char v59; // [rsp+30h] [rbp-A8h]
  char v60; // [rsp+30h] [rbp-A8h]
  __int16 *v61; // [rsp+40h] [rbp-98h]
  char v62; // [rsp+48h] [rbp-90h] BYREF
  unsigned int *v63; // [rsp+50h] [rbp-88h]
  unsigned int v64; // [rsp+58h] [rbp-80h]
  unsigned int v65; // [rsp+5Ch] [rbp-7Ch]
  __int16 *v66; // [rsp+60h] [rbp-78h]
  PVOID v67; // [rsp+68h] [rbp-70h]
  __int64 v68; // [rsp+70h] [rbp-68h]
  struct _KEVENT *v69; // [rsp+78h] [rbp-60h]
  __int64 *v70; // [rsp+80h] [rbp-58h]
  _WORD *v71; // [rsp+88h] [rbp-50h]
  __int64 v72; // [rsp+90h] [rbp-48h]
  _WORD *v73; // [rsp+98h] [rbp-40h]
  _WORD *v74; // [rsp+A0h] [rbp-38h]
  _WORD *v75; // [rsp+A8h] [rbp-30h]
  __int16 *v77; // [rsp+110h] [rbp+38h]

  v10 = &v62;
  if ( a7 )
    v10 = a7;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v11 = 0LL;
  v12 = (_QWORD *)(a2 + 56);
  while ( 1 )
  {
    v13 = v11 ? *(_QWORD **)(v11 + 152) : (_QWORD *)*v12;
    if ( v13 == v12 )
      break;
    v11 = (__int64)(v13 - 19);
    if ( !v11 )
      break;
    v14 = *(_QWORD *)(v11 + 512);
    if ( a6 )
    {
      v16 = v14 == a6;
      goto LABEL_14;
    }
    if ( (!v14 || (*(_DWORD *)(v14 + 24) & 6) == 0)
      && a3 == *(_DWORD *)(v11 + 240)
      && (*(_DWORD *)(v11 + 496) & 0x1000040) == 0 )
    {
      v15 = *(_WORD *)(v11 + 248);
      if ( v15 == *(_WORD *)a4 )
      {
        v16 = memcmp(*(const void **)(v11 + 256), a4[1], v15) == 0;
LABEL_14:
        if ( v16 )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
          *v10 = 1;
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
          {
            if ( *(_BYTE *)(a1 + 28) != 3 && (*(_DWORD *)(a1 + 8) & 0x400000) == 0 )
            {
              v17 = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL);
              if ( !v17 || *(_QWORD *)(v11 + 168) != *(_QWORD *)(v17 + 168) )
                NtfsSnapshotScb(a1, v11);
            }
          }
          if ( (*(_DWORD *)(v11 + 184) & 0x1000000) != 0 )
            NtfsDeleteEncryptionContext(v11);
          return (__int16 *)v11;
        }
      }
    }
  }
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    return 0LL;
  }
  v19 = v59 & 0xE0 | 0x11;
  v75 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  *v10 = 0;
  v20 = *(_DWORD *)(a2 + 8);
  if ( a3 == 160 )
  {
    if ( v20 == 5 )
      v21 = 1796;
    else
      v21 = 1795;
    v22 = 744;
  }
  else if ( v20 <= 1 && (a3 == 128 || a3 == 176) )
  {
    v21 = 1798;
    v22 = 688;
  }
  else
  {
    v21 = 1797;
    v22 = 608;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v19 = v59 & 0xE0 | 0x14;
  }
  v23 = *(_DWORD *)(a2 + 4);
  if ( (v23 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v22, 0x6E66744Eu);
    v66 = PoolWithTag;
    v61 = PoolWithTag;
    v19 |= 2u;
    goto LABEL_118;
  }
  if ( a3 == 160 )
  {
    if ( (v23 & 0x400) == 0 || (v24 = (__int16 *)(a2 + 336), *(_WORD *)(a2 + 336)) )
    {
      v66 = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2E8uLL, 0x5366744Eu);
      v61 = v66;
      v24 = v66;
    }
    else
    {
      v61 = (__int16 *)(a2 + 336);
    }
    goto LABEL_36;
  }
  if ( a3 != 128 || (v24 = (__int16 *)(a2 + 336), *(_WORD *)(a2 + 336)) )
  {
    PoolWithTag = (__int16 *)ExAllocateFromNPagedLookasideList(&NtfsScbDataLookasideList);
    v66 = PoolWithTag;
    v61 = PoolWithTag;
LABEL_118:
    v24 = PoolWithTag;
    goto LABEL_36;
  }
  v61 = (__int16 *)(a2 + 336);
LABEL_36:
  v77 = v24;
  memset(v24, 0, v22);
  *v24 = v21;
  v24[1] = v22;
  if ( (v19 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 104) )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 28) || !*(_QWORD *)(a1 + 72) )
        goto LABEL_39;
      v48 = 0;
      v64 = 0;
      while ( v48 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v48 + 40) )
          goto LABEL_39;
        v64 = ++v48;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_39:
        v25 = *(_WORD **)(a2 + 96);
        if ( *v25 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v25 + 120);
        else
          EresourcePriv = NtfsAllocateEresourcePriv();
        *(_QWORD *)(a2 + 104) = EresourcePriv;
      }
      else
      {
        v49 = *(_WORD **)(a2 + 96);
        if ( *v49 == 1859 )
          v50 = (struct _ERESOURCE *)(v49 + 120);
        else
          v50 = NtfsAllocateEresourcePriv();
        ExAcquireResourceExclusiveLite(v50, 1u);
        v51 = 0;
        v65 = 0;
        while ( v51 < 2 )
        {
          v52 = *(_QWORD *)(a1 + 8LL * v51 + 40);
          if ( !v52 || v52 == a2 )
          {
            *(_QWORD *)(a1 + 8LL * v51 + 40) = a2;
            break;
          }
          v65 = ++v51;
        }
        *(_QWORD *)(a2 + 104) = v50;
      }
    }
    *((_QWORD *)v24 + 2) = *(_QWORD *)(a2 + 104);
  }
  v27 = v24 + 76;
  v28 = (_QWORD *)(a2 + 56);
  v29 = *(_QWORD *)(a2 + 56);
  if ( *(_QWORD *)(v29 + 8) != a2 + 56 )
    __fastfail(3u);
  *v27 = v29;
  *((_QWORD *)v24 + 20) = v28;
  *(_QWORD *)(v29 + 8) = v27;
  *v28 = v27;
  v30 = v19 | 8;
  v60 = v30;
  *((_QWORD *)v24 + 21) = a2;
  *((_QWORD *)v24 + 22) = *(_QWORD *)(a2 + 88);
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
      v53 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 2LL, 0x7346744Eu);
      v67 = v53;
      *((_QWORD *)v24 + 32) = v53;
      memmove(v53, a4[1], *(unsigned __int16 *)a4);
      *(_WORD *)(*((_QWORD *)v24 + 32) + 2 * ((unsigned __int64)*(unsigned __int16 *)a4 >> 1)) = 0;
    }
  }
  *((_DWORD *)v24 + 60) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)v24 + 21) + 4LL) & 0x100) == 0 )
    *((_DWORD *)v24 + 124) |= 0x80u;
  if ( v21 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)v24 + 19, (POOL_TYPE)512);
    v73 = v24 + 304;
    FsRtlInitializeLargeMcb((PLARGE_MCB)v24 + 20, (POOL_TYPE)512);
    v74 = v24 + 320;
  }
  if ( (v30 & 2) != 0 )
  {
    *((_DWORD *)v24 + 124) |= 0x10u;
    v56 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    v32 = v24;
    *((_QWORD *)v24 + 6) = v56;
    v69 = v56;
    v56->Header.LockNV = 1;
    v56->Header.WaitListHead.Flink = 0LL;
    LODWORD(v56->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v56 + 1, SynchronizationEvent, 0);
  }
  else
  {
    v32 = v24;
    *((_QWORD *)v24 + 6) = *(_QWORD *)(a2 + 96) + 8LL;
  }
  v33 = *(_DWORD *)(a2 + 4);
  *((_BYTE *)v24 + 4) |= 0x40u;
  if ( (v33 & 4) != 0 )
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
    if ( a2 != -312 )
      *((_QWORD *)v24 + 10) = a2 + 312;
  }
  v34 = (_WORD *)(*(_QWORD *)(a2 + 96) + 168LL);
  if ( *v34 )
  {
    v54 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
    v68 = (__int64)v54;
    *((_QWORD *)v32 + 34) = v54;
    memset(v54, 0, 0x48uLL);
    **((_WORD **)v24 + 34) = 1799;
    *(_WORD *)(*((_QWORD *)v24 + 34) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v24 + 34) + 40LL) = *((_QWORD *)v24 + 22);
    *(_DWORD *)(*((_QWORD *)v24 + 34) + 68LL) = 0;
  }
  else
  {
    v68 = *(_QWORD *)(a2 + 96) + 168LL;
    *((_QWORD *)v32 + 34) = v34;
    memset(v34, 0, 0x48uLL);
    **((_WORD **)v24 + 34) = 1799;
    *(_WORD *)(*((_QWORD *)v24 + 34) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v24 + 34) + 40LL) = *((_QWORD *)v24 + 22);
    *(_DWORD *)(*((_QWORD *)v24 + 34) + 68LL) = 1;
  }
  FsRtlInitializeEofLock(v24 + 52, v24);
  v35 = 512;
  if ( (*((_DWORD *)v24 + 124) & 0x10) == 0 )
    v35 = 1;
  NtfsInitializeNtfsMcb((__int64)(v24 + 192), (__int64)v24, (_QWORD *)v24 + 36, v35);
  v71 = v24 + 192;
  FsLibInitializeRangeLock((_QWORD *)(*((_QWORD *)v24 + 34) + 48LL));
  v72 = *((_QWORD *)v24 + 34) + 48LL;
  *((_QWORD *)v24 + 59) = v24 + 232;
  *((_QWORD *)v24 + 58) = v24 + 232;
  if ( (unsigned __int16)(v21 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)v24 + 11);
    v75 = v24 + 44;
  }
  if ( v21 == 1797 )
  {
    *((_QWORD *)v24 + 71) = v24 + 280;
    *((_QWORD *)v24 + 70) = v24 + 280;
    if ( (v30 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 88) + 1928LL) == *(_QWORD *)(a2 + 8)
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
      v46 = v24[124];
      if ( !v46 || v46 == 8 && **((_QWORD **)v24 + 32) == *(_QWORD *)L"$I30" )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)v24 + 83);
        v47 = *(_QWORD *)(a2 + 40);
        while ( 1 )
        {
          v70 = (__int64 *)v47;
          if ( v47 == a2 + 40 )
            break;
          _InterlockedExchange64((volatile __int64 *)(v47 + 80), (__int64)v24);
          v47 = *v70;
          v30 = v60;
          v24 = v61;
        }
      }
    }
  }
  v63 = (unsigned int *)(v24 + 120);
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
  if ( (*(_DWORD *)(a2 + 160) & 0x20000000) != 0 && *((_DWORD *)v24 + 60) == 160 && *((wchar_t **)v24 + 32) != L"$I30" )
    *((_DWORD *)v24 + 124) |= 4u;
  *((_QWORD *)v24 + 1) = *(_QWORD *)(a2 + 96) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)v24 + 51) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v38 = v30 & 0xEF;
  v39 = (__int64 *)(v24 + 256);
  if ( !*((_QWORD *)v24 + 64) )
  {
    v40 = *((_QWORD *)v24 + 21);
    v41 = *(PERESOURCE **)(v40 + 304);
    if ( v41
      || (TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                                   *(_QWORD *)(v40 + 88),
                                   *(volatile signed __int32 **)(v40 + 288),
                                   (_QWORD *)(v40 + 8),
                                   *(_WORD *)(v40 + 4) & 0x400,
                                   0,
                                   1),
          *(_QWORD *)(v40 + 304) = TxfFcb,
          (v41 = TxfFcb) != 0LL) )
    {
      ExAcquireResourceExclusiveLite(v41[16], 1u);
      if ( !*(_QWORD *)(v40 + 288) )
      {
        v57 = v41[5];
        if ( v57 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&v57->ActiveEntries);
          _InterlockedIncrement((volatile signed __int32 *)&v41[5]->SharedWaiters + 1);
          v58 = *(_QWORD *)(v40 + 288);
          if ( v58 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v58 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v40 + 288) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v40 + 288));
          }
          *(_QWORD *)(v40 + 288) = v41[5];
          v24 = v61;
        }
      }
      if ( a6 )
      {
        v44 = v77;
        *((_QWORD *)v77 + 64) = a6;
        ++*(_DWORD *)(a6 + 28);
        v43 = v63;
      }
      else
      {
        ExReleaseResourceLite(v41[16]);
        v43 = v63;
        v44 = v77;
        *((_QWORD *)v77 + 64) = TxfCreateTxfScb(*((_QWORD *)v24 + 22), v41, *v63, v24 + 124, 1, 0);
        ExAcquireResourceExclusiveLite(v41[16], 1u);
      }
      if ( *v43 == 128 )
      {
        v45 = *v39;
        if ( *v39 )
        {
          if ( (*((_DWORD *)v41 + 1) & 0x100) != 0 )
          {
            *(_DWORD *)(v45 + 24) |= 1u;
            v45 = *((_QWORD *)v44 + 64);
          }
          if ( (*(_DWORD *)(v45 + 24) & 6) != 0 )
            *((_DWORD *)v24 + 124) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(v41[16]);
    }
  }
  if ( (v38 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  return v24;
}

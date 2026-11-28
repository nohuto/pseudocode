/*
 * XREFs of NtfsCreateScb @ 0x1C0154220
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002CE10 (NtfsUpgradeFileSecurity.c)
 *     TxfIsNameVisibleInParent @ 0x1C00559C8 (TxfIsNameVisibleInParent.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00C99F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D2AF4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     NtfsFindPrefix @ 0x1C00D5D70 (NtfsFindPrefix.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D8EDC (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsWalkUpTree @ 0x1C00D9A40 (NtfsWalkUpTree.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsFindStartingNode @ 0x1C00E8DE0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C00F48A0 (NtfsBuildRelativeName.c)
 *     NtfsReplaceFileEas @ 0x1C00F8924 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     TxfGetNextIsoStream @ 0x1C0107A64 (TxfGetNextIsoStream.c)
 *     NtfsModifySecurity @ 0x1C011BC74 (NtfsModifySecurity.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011F30C (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0120CF4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0121B3C (NtfsCreateNonresidentWithValue.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsBreakBatchOplock @ 0x1C0153BF0 (NtfsBreakBatchOplock.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C0158940 (NtfsOpenAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01671A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     MakeRoomForAttribute @ 0x1C0175E3C (MakeRoomForAttribute.c)
 *     NtfsUpgradeSecurity @ 0x1C018446C (NtfsUpgradeSecurity.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtOfsCreateIndex @ 0x1C019B968 (NtOfsCreateIndex.c)
 *     NtfsOpenRootDirectory @ 0x1C019F964 (NtfsOpenRootDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A2778 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C0205950 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C0218D40 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C02245A0 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C022E83C (NtfsCleanDirectory.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0242A7C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0244AE8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0245C78 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0248A64 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0248DB0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024DE38 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0256E78 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C0257CC0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C02587B0 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C0259F6C (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025A0E8 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025B0B0 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C02618F0 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0271D24 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02749E4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C02763A0 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAllocateEresourcePriv @ 0x1C0001D24 (NtfsAllocateEresourcePriv.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C000F9A8 (FsLibInitializeGenericTableAvl.c)
 *     FsLibUninitializeRangeLock @ 0x1C002288C (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0022914 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0022958 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0022D74 (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeRangeLock @ 0x1C0022DF8 (FsLibInitializeRangeLock.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     memcmp @ 0x1C0033500 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C0153100 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C016F43C (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C0178178 (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6AC (TxfDeleteTxfRmcb.c)
 */

PSLIST_ENTRY __fastcall NtfsCreateScb(__int64 a1, __int64 a2, int a3, const void **a4, char a5, __int64 a6, char *a7)
{
  char *v11; // rsi
  __int64 v12; // rbx
  _QWORD *v13; // rdi
  _QWORD *v14; // rbx
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // rax
  char v20; // bl
  unsigned int v21; // eax
  __int16 v22; // r13
  __int16 v23; // di
  int v24; // eax
  PSLIST_ENTRY v25; // rsi
  _SLIST_ENTRY *PoolWithTag; // rax
  struct _ERESOURCE *EresourcePriv; // rdi
  unsigned int v28; // ecx
  _WORD *v29; // rdi
  unsigned int v30; // ecx
  __int64 v31; // rax
  _WORD *v32; // rdi
  _SLIST_ENTRY *v33; // rcx
  _SLIST_ENTRY *v34; // rax
  __int64 v35; // rdx
  char v36; // bl
  __int16 v37; // dx
  _SLIST_ENTRY *v38; // rax
  bool v39; // zf
  __int16 v40; // r13
  PVOID v41; // rax
  int v42; // eax
  __int64 v43; // rax
  PSLIST_ENTRY v44; // rax
  __int16 v45; // cx
  _SLIST_ENTRY *v46; // r12
  int Next; // eax
  int v48; // eax
  char v49; // bl
  _SLIST_ENTRY *v50; // r13
  __int64 v51; // r15
  PERESOURCE *v52; // rdi
  PERESOURCE *TxfFcb; // rax
  PERESOURCE v54; // rax
  __int64 v55; // rax
  PSLIST_ENTRY v56; // rdx
  __int16 v57; // ax
  __int64 *v58; // rax
  __int64 TxfScb; // rax
  _SLIST_ENTRY *v60; // rcx
  char v61; // [rsp+30h] [rbp-A8h]
  _SLIST_ENTRY *v62; // [rsp+40h] [rbp-98h]
  char v63; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v64; // [rsp+4Ch] [rbp-8Ch]
  unsigned int v65; // [rsp+50h] [rbp-88h]
  PSLIST_ENTRY v66; // [rsp+58h] [rbp-80h]
  __int128 v67; // [rsp+60h] [rbp-78h]
  __int128 v68; // [rsp+70h] [rbp-68h]
  int v69; // [rsp+80h] [rbp-58h]
  int v70; // [rsp+84h] [rbp-54h]
  PSLIST_ENTRY v71; // [rsp+88h] [rbp-50h]
  __int64 v72; // [rsp+90h] [rbp-48h]
  PSLIST_ENTRY v73; // [rsp+98h] [rbp-40h]
  PSLIST_ENTRY v74; // [rsp+A0h] [rbp-38h]
  char *v75; // [rsp+A8h] [rbp-30h]
  __int16 v77; // [rsp+110h] [rbp+38h]

  v11 = &v63;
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
      if ( v15 == a6 )
        goto LABEL_18;
    }
    else if ( (!v15 || (*(_DWORD *)(v15 + 24) & 6) == 0)
           && a3 == *(_DWORD *)(v12 + 240)
           && (*(_DWORD *)(v12 + 496) & 0x1000040) == 0 )
    {
      v16 = *(_WORD *)(v12 + 248);
      if ( v16 == *(_WORD *)a4 && !memcmp(*(const void **)(v12 + 256), a4[1], v16) )
      {
LABEL_18:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        *v11 = 1;
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 104LL) + 64LL)) )
        {
          if ( *(_BYTE *)(a1 + 28) != 3 )
          {
            v18 = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 48LL);
            if ( !v18 || *(_QWORD *)(v12 + 168) != *(_QWORD *)(v18 + 168) )
              NtfsSnapshotScb(a1, v12);
          }
        }
        if ( (*(_DWORD *)(v12 + 184) & 0x1000000) != 0 )
          NtfsDeleteEncryptionContext(v12, v17);
        return (PSLIST_ENTRY)v12;
      }
    }
  }
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    return 0LL;
  }
  v20 = 17;
  v75 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  *v11 = 0;
  v21 = *(_DWORD *)(a2 + 8);
  if ( a3 == 160 )
  {
    v22 = 1796;
    if ( v21 != 5 )
      v22 = 1795;
    v77 = v22;
    v23 = 744;
  }
  else if ( v21 <= 1 && (a3 == 128 || a3 == 176) )
  {
    v22 = 1798;
    v77 = 1798;
    v23 = 688;
  }
  else
  {
    v22 = 1797;
    v77 = 1797;
    v23 = 624;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v20 = 20;
  }
  v24 = *(_DWORD *)(a2 + 4);
  if ( (v24 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, v23, 0x6E66744Eu);
    *(_QWORD *)&v67 = PoolWithTag;
    v62 = PoolWithTag;
    v20 |= 2u;
    goto LABEL_54;
  }
  if ( a3 != 160 )
  {
    if ( a3 != 128 || (v25 = (PSLIST_ENTRY)(a2 + 352), *(_WORD *)(a2 + 352)) )
    {
      ++dword_1C00AE814;
      v25 = ExpInterlockedPopEntrySList(&NtfsScbDataLookasideList);
      if ( !v25 )
      {
        ++dword_1C00AE818;
        v25 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AE830)(
                              (unsigned int)dword_1C00AE824,
                              (unsigned int)dword_1C00AE82C,
                              (unsigned int)dword_1C00AE828);
      }
      *(_QWORD *)&v67 = v25;
      v62 = v25;
    }
    else
    {
      v62 = (_SLIST_ENTRY *)(a2 + 352);
    }
    goto LABEL_55;
  }
  if ( (v24 & 0x400) == 0 || (v25 = (PSLIST_ENTRY)(a2 + 352), *(_WORD *)(a2 + 352)) )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2E8uLL, 0x5366744Eu);
    *(_QWORD *)&v67 = PoolWithTag;
    v62 = PoolWithTag;
LABEL_54:
    v25 = PoolWithTag;
    goto LABEL_55;
  }
  v62 = (_SLIST_ENTRY *)(a2 + 352);
LABEL_55:
  v66 = v25;
  memset(v25, 0, v23);
  LOWORD(v25->Next) = v22;
  WORD1(v25->Next) = v23;
  if ( (v20 & 4) != 0 )
  {
    EresourcePriv = *(struct _ERESOURCE **)(a2 + 112);
    if ( !EresourcePriv )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 28) || !*(_QWORD *)(a1 + 104) )
        goto LABEL_74;
      v28 = 0;
      v64 = 0;
      while ( v28 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v28 + 40) )
          goto LABEL_74;
        v64 = ++v28;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_74:
        v32 = *(_WORD **)(a2 + 104);
        if ( *v32 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v32 + 120);
        else
          EresourcePriv = NtfsAllocateEresourcePriv();
      }
      else
      {
        v29 = *(_WORD **)(a2 + 104);
        if ( *v29 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v29 + 120);
        else
          EresourcePriv = NtfsAllocateEresourcePriv();
        ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
        v30 = 0;
        v65 = 0;
        while ( v30 < 2 )
        {
          v31 = *(_QWORD *)(a1 + 8LL * v30 + 40);
          if ( !v31 || v31 == a2 )
          {
            *(_QWORD *)(a1 + 8LL * v30 + 40) = a2;
            break;
          }
          v65 = ++v30;
        }
      }
      *(_QWORD *)(a2 + 112) = EresourcePriv;
    }
    v25[1].Next = (_SLIST_ENTRY *)EresourcePriv;
  }
  v33 = (PSLIST_ENTRY)((char *)v25 + 152);
  v34 = (_SLIST_ENTRY *)(a2 + 64);
  v35 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v35 + 8) != a2 + 64 )
    __fastfail(3u);
  v33->Next = (_SLIST_ENTRY *)v35;
  v25[10].Next = v34;
  *(_QWORD *)(v35 + 8) = v33;
  v34->Next = v33;
  v36 = v20 | 8;
  v61 = v36;
  *((_QWORD *)&v25[10].Next + 1) = a2;
  v25[11].Next = *(_SLIST_ENTRY **)(a2 + 96);
  v37 = *(_WORD *)a4;
  if ( *(_WORD *)a4 )
  {
    if ( v37 == 8 && *(_QWORD *)a4[1] == 0x30003300490024LL )
    {
      *(UNICODE_STRING *)((char *)&v25[15] + 8) = NtfsFileNameIndex;
    }
    else
    {
      *((_WORD *)&v25[15].Next + 4) = v37;
      *((_WORD *)&v25[15].Next + 5) = *(_WORD *)a4 + 2;
      v38 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(
                              (POOL_TYPE)(PoolType | 0x10),
                              *(unsigned __int16 *)a4 + 2LL,
                              0x7346744Eu);
      *((_QWORD *)&v67 + 1) = v38;
      v25[16].Next = v38;
      memmove(v38, a4[1], *(unsigned __int16 *)a4);
      *((_WORD *)&v25[16].Next->Next + ((unsigned __int64)*(unsigned __int16 *)a4 >> 1)) = 0;
    }
  }
  LODWORD(v25[15].Next) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)&v25[10].Next + 1) + 4LL) & 0x100) == 0 )
    LODWORD(v25[31].Next) |= 0x80u;
  v39 = v22 == 1798;
  v40 = 512;
  if ( v39 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)&v25[38], (POOL_TYPE)512);
    v73 = v25 + 38;
    FsRtlInitializeLargeMcb((PLARGE_MCB)&v25[40], (POOL_TYPE)512);
    v74 = v25 + 40;
  }
  if ( (v36 & 2) != 0 )
  {
    LODWORD(v25[31].Next) |= 0x10u;
    v41 = ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    v25[3].Next = (_SLIST_ENTRY *)v41;
    *((_QWORD *)&v68 + 1) = v41;
    *(_DWORD *)v41 = 1;
    *((_QWORD *)v41 + 1) = 0LL;
    *((_DWORD *)v41 + 4) = 0;
    KeInitializeEvent((PRKEVENT)v41 + 1, SynchronizationEvent, 0);
  }
  else
  {
    v25[3].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 104) + 8LL);
  }
  v42 = *(_DWORD *)(a2 + 4);
  BYTE4(v25->Next) |= 0x40u;
  if ( (v42 & 4) != 0 )
  {
    BYTE6(v25->Next) |= 8u;
  }
  else
  {
    BYTE6(v25->Next) |= 2u;
    HIBYTE(v25->Next) = HIBYTE(v25->Next) & 0xF | 0x30;
    v25[4].Next = (PSLIST_ENTRY)((char *)v25 + 56);
    *((_QWORD *)&v25[3].Next + 1) = (char *)v25 + 56;
    *((_QWORD *)&v25[4].Next + 1) = 0LL;
    v25[5].Next = 0LL;
    *((_QWORD *)&v25[5].Next + 1) = 0LL;
    v25[6].Next = 0LL;
    if ( a2 != -328 )
      v25[5].Next = (_SLIST_ENTRY *)(a2 + 328);
  }
  v43 = *(_QWORD *)(a2 + 104) + 168LL;
  if ( *(_WORD *)v43 )
  {
    ++unk_1C00AE354;
    v44 = ExpInterlockedPopEntrySList(&NtfsScbNonpagedLookasideList);
    if ( !v44 )
    {
      ++unk_1C00AE358;
      v44 = (PSLIST_ENTRY)unk_1C00AE370(unk_1C00AE364, unk_1C00AE36C, unk_1C00AE368);
    }
    *(_QWORD *)&v68 = v44;
    v25[17].Next = v44;
    *v44 = 0LL;
    v44[1] = 0LL;
    v44[2] = 0LL;
    v44[3] = 0LL;
    v44[4].Next = 0LL;
    LOWORD(v25[17].Next->Next) = 1799;
    WORD1(v25[17].Next->Next) = 72;
    *((_QWORD *)&v25[17].Next[2].Next + 1) = v25[11].Next;
    HIDWORD(v25[17].Next[4].Next) = 0;
  }
  else
  {
    *(_QWORD *)&v68 = *(_QWORD *)(a2 + 104) + 168LL;
    v25[17].Next = (_SLIST_ENTRY *)v43;
    *(_OWORD *)v43 = 0LL;
    *(_OWORD *)(v43 + 16) = 0LL;
    *(_OWORD *)(v43 + 32) = 0LL;
    *(_OWORD *)(v43 + 48) = 0LL;
    *(_QWORD *)(v43 + 64) = 0LL;
    LOWORD(v25[17].Next->Next) = 1799;
    WORD1(v25[17].Next->Next) = 72;
    *((_QWORD *)&v25[17].Next[2].Next + 1) = v25[11].Next;
    HIDWORD(v25[17].Next[4].Next) = 1;
  }
  FsRtlInitializeEofLock(&v25[6].Next + 1, v25);
  v45 = PoolType;
  if ( ((__int64)v25[31].Next & 0x10) != 0 )
    v45 = 512;
  else
    v40 = 1;
  NtfsInitializeNtfsMcb((__int64)&v25[24], (__int64)v25, &v25[18].Next, v40, v45);
  v71 = v25 + 24;
  FsLibInitializeRangeLock(&v25[17].Next[3].Next);
  v72 = (__int64)&v25[17].Next[3];
  *((_QWORD *)&v25[29].Next + 1) = v25 + 29;
  v25[29].Next = v25 + 29;
  if ( (unsigned __int16)(v77 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)&v25[5].Next + 1);
    v75 = (char *)(&v25[5].Next + 1);
  }
  if ( v77 == 1797 )
  {
    *((_QWORD *)&v25[35].Next + 1) = v25 + 35;
    v25[35].Next = v25 + 35;
    if ( (v36 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 96) + 1944LL) == *(_QWORD *)(a2 + 8)
      && *(_WORD *)a4 == 4
      && *(_DWORD *)a4[1] == 4849700 )
    {
      LODWORD(v25[31].Next) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)&v25[34].Next + 1) = v25 + 34;
    v25[34].Next = v25 + 34;
    if ( a3 == 160 )
    {
      *((_QWORD *)&v25[38].Next + 1) = v25 + 38;
      v25[38].Next = v25 + 38;
      *((_QWORD *)&v25[45].Next + 1) = v25 + 45;
      v25[45].Next = v25 + 45;
      v57 = *((_WORD *)&v25[15].Next + 4);
      if ( !v57 || v57 == 8 && v25[16].Next->Next == (_SLIST_ENTRY *)0x30003300490024LL )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)&v25[41].Next + 1);
        v58 = *(__int64 **)(a2 + 48);
        while ( v58 != (__int64 *)(a2 + 48) )
        {
          _InterlockedExchange64(v58 + 10, (__int64)v25);
          v58 = (__int64 *)*v58;
          v25 = v62;
          v36 = v61;
        }
      }
    }
  }
  v69 = 0;
  v70 = 0x10000;
  v46 = v25 + 15;
  Next = (int)v25[15].Next;
  if ( Next == 160
    || Next == 128 && !*((_WORD *)&v25[15].Next + 4) && *(_DWORD *)(*((_QWORD *)&v25[10].Next + 1) + 8LL) <= 2u )
  {
    LODWORD(v25[31].Next) |= 8u;
  }
  if ( (v36 & 1) != 0 )
    LODWORD(v25[31].Next) |= 0x20u;
  v48 = *(_DWORD *)(a2 + 4);
  if ( (v48 & 0x80u) != 0 )
  {
    LODWORD(v25[31].Next) |= 0x10000u;
    v48 = *(_DWORD *)(a2 + 4);
  }
  if ( (v48 & 0x8000000) != 0 )
    LODWORD(v25[31].Next) |= 0x4000000u;
  if ( LODWORD(v46->Next) == 160 && (wchar_t *)v25[16].Next != L"$I30" )
    LODWORD(v25[31].Next) |= 4u;
  *((_QWORD *)&v25->Next + 1) = *(_QWORD *)(a2 + 104) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)&v25[12].Next + 3) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v49 = v36 & 0xEF;
  v50 = v25 + 32;
  if ( !v25[32].Next )
  {
    v51 = *((_QWORD *)&v25[10].Next + 1);
    v52 = *(PERESOURCE **)(v51 + 320);
    if ( v52
      || (TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                                   *(_QWORD *)(v51 + 96),
                                   *(volatile signed __int32 **)(v51 + 312),
                                   (_QWORD *)(v51 + 8),
                                   *(_WORD *)(v51 + 4) & 0x400,
                                   0,
                                   1),
          *(_QWORD *)(v51 + 320) = TxfFcb,
          (v52 = TxfFcb) != 0LL) )
    {
      ExAcquireResourceExclusiveLite(v52[17], 1u);
      if ( !*(_QWORD *)(v51 + 312) )
      {
        v54 = v52[5];
        if ( v54 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&v54->ActiveEntries);
          _InterlockedIncrement((volatile signed __int32 *)&v52[5]->SharedWaiters + 1);
          v55 = *(_QWORD *)(v51 + 312);
          if ( v55 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v55 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v51 + 312) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v51 + 312));
          }
          *(_QWORD *)(v51 + 312) = v52[5];
          v25 = v62;
        }
      }
      if ( a6 )
      {
        v56 = v66;
        v66[32].Next = (_SLIST_ENTRY *)a6;
        ++*(_DWORD *)(a6 + 28);
      }
      else
      {
        ExReleaseResourceLite(v52[17]);
        TxfScb = TxfCreateTxfScb(v25[11].Next, v52, LODWORD(v46->Next), &v25[15].Next + 1, 1, 0);
        v66[32].Next = (_SLIST_ENTRY *)TxfScb;
        ExAcquireResourceExclusiveLite(v52[17], 1u);
        v56 = v66;
      }
      if ( LODWORD(v46->Next) == 128 )
      {
        v60 = v50->Next;
        if ( v50->Next )
        {
          if ( (*((_DWORD *)v52 + 1) & 0x100) != 0 )
          {
            *((_DWORD *)&v60[1].Next + 2) |= 1u;
            v60 = v56[32].Next;
          }
          if ( (*(_DWORD *)(&v60[1].Next + 1) & 6) != 0 )
            LODWORD(v25[31].Next) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(v52[17]);
    }
  }
  if ( (v49 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return v25;
}

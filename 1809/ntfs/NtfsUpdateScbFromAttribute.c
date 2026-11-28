/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C01193C0
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002AB40 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002E978 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E8C8 (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsGetAttributeListSize @ 0x1C00B44FC (NtfsGetAttributeListSize.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsQueryStandardInfo @ 0x1C00CCA88 (NtfsQueryStandardInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C00E5E80 (NtfsQueryNetworkOpenInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C00E9AE0 (NtfsPrefetchFile.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C01088DC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012C84C (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryFileRegions @ 0x1C012E174 (NtfsQueryFileRegions.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     TxfLoadVscbFileSizes @ 0x1C01451E4 (TxfLoadVscbFileSizes.c)
 *     NtfsResizeCorruptLog @ 0x1C01490DC (NtfsResizeCorruptLog.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 *     NtfsOpenSystemFile @ 0x1C0160A54 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C016FCB8 (NtfsMarkHandle.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01E18D0 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01E59E0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01ECCC8 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01EDF3C (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C01F7DFC (NtfsCleanDirectory.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C022C0D4 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  int v7; // edi
  int v8; // r14d
  signed __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r10d
  int v12; // r10d
  signed __int64 v13; // rax
  signed __int64 v14; // rcx
  signed __int64 v15; // r9
  signed __int64 v16; // r11
  signed __int64 v17; // rax
  signed __int64 v18; // r9
  signed __int64 v19; // rax
  char v20; // r15
  int v21; // edx
  int v22; // edx
  signed __int64 v23; // r9
  signed __int64 v24; // rcx
  signed __int64 v25; // rax
  signed __int64 v26; // rcx
  signed __int64 v27; // rdx
  signed __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rax
  unsigned __int8 v32; // al
  int v33; // r8d
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r10
  __int64 v37; // rdx
  int v38; // r8d
  __int16 v39; // cx
  __int16 v40; // ax
  __int64 v41; // rdx
  unsigned int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // edx
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // edx
  unsigned int v49; // edi
  char v50; // [rsp+50h] [rbp-98h]
  int v51; // [rsp+54h] [rbp-94h]
  int v52; // [rsp+58h] [rbp-90h]
  _QWORD v53[12]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a3;
  v7 = 0;
  v51 = 0;
  v8 = 0;
  v52 = 0;
  v50 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    return;
  }
  if ( !a3 )
  {
    memset(v53, 0, 0x58uLL);
    v50 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v53)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197363, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302F3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197363LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197363LL);
    }
    v4 = v53[0];
  }
  if ( !*(_BYTE *)(v4 + 8) )
  {
    v9 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v9 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197397, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x2700030315LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197397LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197397LL);
    }
    v10 = *(unsigned int *)(v4 + 16);
    *(_QWORD *)(a2 + 24) = v9;
    v11 = *(_DWORD *)(a2 + 184);
    if ( (v11 & 0x200) != 0 )
      goto LABEL_37;
    v12 = v11 & 0x20000;
    v13 = v9;
    v14 = v9;
    if ( !v12 || *(_QWORD *)(a2 + 32) >= v9 )
      goto LABEL_28;
    v15 = *(_QWORD *)(a2 + 448);
    if ( v9 >= v15 )
      v9 = *(_QWORD *)(a2 + 448);
    v16 = *(_QWORD *)(a2 + 40);
    if ( v9 <= v16 )
      goto LABEL_28;
    if ( v15 >= v9 )
    {
      if ( v16 <= v9 )
      {
LABEL_27:
        *(_QWORD *)(a2 + 40) = v9;
        v14 = v13;
        goto LABEL_28;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v17 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v17 < v15 )
          {
            *(_QWORD *)(a2 + 448) = v17;
            v13 = v14;
            *(_QWORD *)(a2 + 40) = v9;
            goto LABEL_28;
          }
        }
        v13 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)(a2 + 40) = v9;
        v14 = v13;
LABEL_28:
        *(_QWORD *)(a2 + 32) = v13;
        LODWORD(v9) = v14;
        if ( v12 )
        {
          v18 = *(_QWORD *)(a2 + 448);
          if ( v18 < v14 )
          {
LABEL_35:
            *(_QWORD *)(a2 + 448) = v14;
            goto LABEL_36;
          }
          if ( *(_QWORD *)(a2 + 40) > v14 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v19 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v19 < v18 )
                *(_QWORD *)(a2 + 448) = v19;
              goto LABEL_36;
            }
            goto LABEL_35;
          }
        }
LABEL_36:
        *(_QWORD *)(a2 + 40) = v14;
        v7 = 512;
LABEL_37:
        *(_DWORD *)(a2 + 24) = (v9 + 7) & 0xFFFFFFF8;
        *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
        v7 |= 8u;
        v20 = 1;
LABEL_83:
        v51 = v7;
        goto LABEL_84;
      }
      v13 = v10;
    }
    *(_QWORD *)(a2 + 448) = v9;
    goto LABEL_27;
  }
  v21 = *(_DWORD *)(a2 + 184);
  if ( (v21 & 0x200) == 0 )
  {
    v22 = v21 & 0x20000;
    if ( v22 )
    {
      v23 = *(_QWORD *)(a2 + 448);
      v24 = *(_QWORD *)(v4 + 56);
      if ( v23 >= v24 )
      {
        if ( *(_QWORD *)(a2 + 40) > v24 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
            || v24 == 0x7FFFFFFFFFFFFFFFLL
            || (v24 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL, v24 < v23) )
          {
            *(_QWORD *)(a2 + 448) = v24;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v24;
      }
    }
    v25 = *(_QWORD *)(v4 + 56);
    *(_QWORD *)(a2 + 40) = v25;
    if ( !v22 )
      goto LABEL_60;
    v26 = *(_QWORD *)(v4 + 48);
    if ( *(_QWORD *)(a2 + 32) >= v26 )
      goto LABEL_60;
    v27 = *(_QWORD *)(a2 + 448);
    if ( v26 >= v27 )
      v26 = *(_QWORD *)(a2 + 448);
    if ( v26 <= v25 )
      goto LABEL_60;
    if ( v27 >= v26 )
    {
      if ( v25 <= v26 )
      {
LABEL_59:
        *(_QWORD *)(a2 + 40) = v26;
LABEL_60:
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 48);
        v7 = 512;
        v51 = 512;
        if ( *(_BYTE *)(v4 + 12) )
          *(_QWORD *)(a2 + 448) = *(_QWORD *)(v4 + 56);
        goto LABEL_62;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v28 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v28 < v27 )
          *(_QWORD *)(a2 + 448) = v28;
        goto LABEL_59;
      }
    }
    *(_QWORD *)(a2 + 448) = v26;
    goto LABEL_59;
  }
LABEL_62:
  v29 = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(a2 + 24) = v29;
  *(_QWORD *)(a2 + 456) = v29;
  v30 = *(_QWORD *)(a2 + 32);
  if ( v30 < 0 || *(__int64 *)(a2 + 40) < 0 || v29 < 0 || v30 > v29 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197484, v30, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x280003036CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197484LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197484LL);
  }
  if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
  {
    v31 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)(a2 + 456) = v31;
    if ( v31 >= 0 )
    {
      if ( v31 > v29 )
        *(_QWORD *)(a2 + 456) = v29;
    }
    else
    {
      *(_QWORD *)(a2 + 456) = 0LL;
    }
  }
  v8 = 8;
  v52 = 8;
  *(_DWORD *)(a2 + 436) = 0;
  *(_BYTE *)(a2 + 446) = 0;
  v32 = *(_BYTE *)(v4 + 34);
  v33 = 0;
  if ( v32 && v32 < 0x1Fu )
  {
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2723130681_62377270_FeatureDescriptorDetails)
      && *(__int16 *)(v4 + 12) >= 0
      && *(_BYTE *)(v4 + 34) > 4u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197540LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 168), 197540LL);
    }
    v20 = 1;
    v33 = 1 << *(_BYTE *)(v4 + 34) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    *(_DWORD *)(a2 + 436) = v33;
    *(_BYTE *)(a2 + 446) = *(_BYTE *)(v4 + 34);
    v29 = *(_QWORD *)(a2 + 24);
    v30 = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v20 = 1;
  }
  v34 = *(_QWORD *)(a2 + 176);
  v35 = *(unsigned int *)(v34 + 472);
  v36 = (v29 + v35) >> *(_BYTE *)(v34 + 480);
  if ( v33 )
    v37 = -v33 & (unsigned __int64)(v30 + v33 - 1);
  else
    v37 = (v30 + v35) >> *(_BYTE *)(v34 + 480);
  if ( v36 > v37 )
  {
    v7 |= 1u;
    goto LABEL_83;
  }
LABEL_84:
  v38 = *(_DWORD *)(a2 + 240);
  if ( v38 != 160 )
  {
    v39 = *(_WORD *)(v4 + 12);
    *(_WORD *)(a2 + 444) = v39;
    v40 = *(_WORD *)(v4 + 12);
    if ( (v40 & 0x80FF) != 0 )
    {
      if ( v40 < 0 )
        *(_BYTE *)(a2 + 6) |= 4u;
      if ( v38 == 128 || !*(_BYTE *)(v4 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(v4 + 12) )
          {
            v7 |= 0x80000u;
            v51 = v7;
          }
          else
          {
            v8 |= 0x80000u;
            v52 = v8;
          }
        }
        if ( !*(_DWORD *)(a2 + 436) )
        {
          v41 = *(_QWORD *)(a2 + 176);
          v42 = 16 << *(_DWORD *)(v41 + 480);
          *(_DWORD *)(a2 + 436) = v42;
          *(_BYTE *)(a2 + 446) = 4;
          while ( v42 > *(_DWORD *)(v41 + 4728) )
          {
            v42 >>= 1;
            *(_DWORD *)(a2 + 436) = v42;
            --*(_BYTE *)(a2 + 446);
          }
        }
      }
      else
      {
        v8 |= 0x80000u;
        v52 = v8;
        *(_DWORD *)(a2 + 436) = 0;
        *(_BYTE *)(a2 + 446) = 0;
        *(_WORD *)(a2 + 444) = v39 & 0xFF00;
      }
    }
    else
    {
      v8 |= 0x80000u;
      v52 = v8;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
    }
  }
  if ( v38 != 128 || *(_WORD *)(a2 + 248) )
  {
    v52 = v8 | 0x10;
  }
  else
  {
    v7 |= 0x10u;
    v51 = v7;
  }
  if ( *(_WORD *)a2 != 1797 )
  {
    *(_BYTE *)(a2 + 5) = 0;
    goto LABEL_118;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) != 1 || !FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    v20 = 0;
LABEL_116:
    *(_BYTE *)(a2 + 5) = v20;
    goto LABEL_118;
  }
  if ( !*(_DWORD *)(a2 + 436) )
  {
    v43 = *(_QWORD *)(a2 + 552);
    if ( !v43 || !*(_BYTE *)(v43 + 16) )
    {
      v44 = *(_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v44 + 4) & 0x2000000) == 0
        && (*(_DWORD *)(a2 + 496) & 0x4000000) == 0
        && !*(_QWORD *)(a2 + 512)
        && !*(_QWORD *)(v44 + 40) )
      {
        goto LABEL_116;
      }
    }
  }
  *(_BYTE *)(a2 + 5) = 2;
LABEL_118:
  v45 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000;
  if ( v45
    && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x100) == 0
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode && v45 && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 2 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
    v46 = *(_QWORD *)(a2 + 40);
    v47 = *(_QWORD *)(a2 + 448);
    if ( v46 > v47 )
    {
      v48 = *(_DWORD *)(a2 + 184);
      if ( (v48 & 0x20000) != 0 )
      {
        if ( (v48 & 0x200) != 0 && v47 != v46 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197706LL);
        *(_QWORD *)(a2 + 448) = *(_QWORD *)(a2 + 40);
      }
    }
    v7 = v51;
  }
  v49 = v7 | 0x20;
  if ( (v49 & *(_DWORD *)(a2 + 184)) != v49 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v49);
  if ( (*(_DWORD *)(a2 + 184) & v52) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v52);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
    NtfsSnapshotScb(a1, a2);
  if ( v50 )
  {
    if ( v53[2] )
    {
      CcUnpinData((PVOID)v53[2]);
      v53[2] = 0LL;
    }
    if ( v53[5] )
    {
      CcUnpinData((PVOID)v53[5]);
      v53[5] = 0LL;
    }
    if ( v53[9] )
      CcUnpinData((PVOID)v53[9]);
  }
}

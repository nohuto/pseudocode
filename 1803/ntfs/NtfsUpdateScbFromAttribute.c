/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C00DEBD0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0023ED4 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004A9B8 (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsGetAttributeListSize @ 0x1C00B5CA4 (NtfsGetAttributeListSize.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsPrefetchFile @ 0x1C00E4A10 (NtfsPrefetchFile.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E52F0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsQueryStandardInfo @ 0x1C010CEF8 (NtfsQueryStandardInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C01173AC (NtfsQueryNetworkOpenInfo.c)
 *     NtfsQueryFileRegions @ 0x1C012FED4 (NtfsQueryFileRegions.c)
 *     TxfLoadVscbFileSizes @ 0x1C0134D44 (TxfLoadVscbFileSizes.c)
 *     NtfsResizeCorruptLog @ 0x1C0139580 (NtfsResizeCorruptLog.c)
 *     NtfsOpenSystemFile @ 0x1C013E918 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     TxfInitializeRootDirScb @ 0x1C014CA28 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsLookupLcnWorker @ 0x1C01C3860 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01C76C0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01CDAEC (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01CEBAC (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01D6A2C (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C02036D8 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v7; // r13d
  int v8; // esi
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ecx
  char v13; // r15
  int v14; // edx
  __int16 v15; // cx
  __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // edx
  int v20; // ecx
  signed __int64 v21; // rax
  signed __int64 v22; // r9
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned __int8 v26; // cl
  __int64 v27; // rax
  __int64 v28; // r11
  __int64 v29; // r10
  __int64 v30; // rdx
  int v31; // ecx
  signed __int64 v32; // rax
  __int64 v33; // r8
  unsigned int v34; // eax
  __int64 v35; // rax
  __int64 v36; // r10
  __int64 v37; // r11
  signed __int64 v38; // rax
  signed __int64 v39; // rcx
  signed __int64 v40; // rax
  signed __int64 v41; // r9
  signed __int64 v42; // rdx
  signed __int64 v43; // rcx
  signed __int64 v44; // rdx
  signed __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // edx
  char v49; // [rsp+50h] [rbp-98h]
  int v50; // [rsp+54h] [rbp-94h]
  int v51; // [rsp+58h] [rbp-90h]
  _QWORD v52[12]; // [rsp+60h] [rbp-88h] BYREF

  v4 = a3;
  v7 = 0;
  v8 = 0;
  v50 = 0;
  v9 = 0;
  v51 = 0;
  v49 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    return;
  }
  if ( !a3 )
  {
    memset(v52, 0, 0x58uLL);
    v49 = 1;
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
            (__int64)v52)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197345, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302E1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197345LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197345LL);
    }
    v4 = v52[0];
  }
  if ( *(_BYTE *)(v4 + 8) )
  {
    v23 = *(_DWORD *)(a2 + 184);
    if ( (v23 & 0x200) != 0 )
    {
LABEL_33:
      v24 = *(_QWORD *)(v4 + 40);
      *(_QWORD *)(a2 + 24) = v24;
      *(_QWORD *)(a2 + 456) = v24;
      v25 = *(_QWORD *)(a2 + 32);
      if ( v25 < 0 || *(__int64 *)(a2 + 40) < 0 || v24 < 0 || v25 > v24 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197466, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x280003035ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197466LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197466LL);
      }
      if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
      {
        v35 = *(_QWORD *)(v4 + 64);
        *(_QWORD *)(a2 + 456) = v35;
        if ( v35 < 0 )
        {
          *(_QWORD *)(a2 + 456) = 0LL;
        }
        else if ( v35 > v24 )
        {
          *(_QWORD *)(a2 + 456) = v24;
        }
      }
      v9 = 8;
      v51 = 8;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
      v26 = *(_BYTE *)(v4 + 34);
      if ( v26 && (v7 = 0, v26 < 0x1Fu) )
      {
        v13 = 1;
        v7 = 1 << v26 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
        *(_DWORD *)(a2 + 436) = v7;
        *(_BYTE *)(a2 + 446) = *(_BYTE *)(v4 + 34);
      }
      else
      {
        v13 = 1;
      }
      v27 = *(_QWORD *)(a2 + 176);
      v28 = *(unsigned int *)(v27 + 472);
      v29 = (v24 + v28) >> *(_BYTE *)(v27 + 480);
      if ( v7 )
        v30 = -v7 & (unsigned __int64)(v25 + v7 - 1);
      else
        v30 = (v25 + v28) >> *(_BYTE *)(v27 + 480);
      if ( v29 > v30 )
      {
        v8 |= 1u;
        v50 = v8;
      }
      goto LABEL_9;
    }
    v31 = v23 & 0x20000;
    if ( v31 )
    {
      v41 = *(_QWORD *)(a2 + 448);
      v42 = *(_QWORD *)(v4 + 56);
      if ( v41 >= v42 )
      {
        if ( *(_QWORD *)(a2 + 40) > v42 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
            || v42 == 0x7FFFFFFFFFFFFFFFLL
            || (v42 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL, v42 < v41) )
          {
            *(_QWORD *)(a2 + 448) = v42;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v42;
      }
    }
    v32 = *(_QWORD *)(v4 + 56);
    *(_QWORD *)(a2 + 40) = v32;
    if ( !v31 )
      goto LABEL_50;
    v43 = *(_QWORD *)(v4 + 48);
    if ( *(_QWORD *)(a2 + 32) >= v43 )
      goto LABEL_50;
    v44 = *(_QWORD *)(a2 + 448);
    if ( v43 >= v44 )
      v43 = *(_QWORD *)(a2 + 448);
    if ( v43 <= v32 )
    {
LABEL_50:
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 48);
      v8 = 512;
      v50 = 512;
      if ( *(_BYTE *)(v4 + 12) )
        *(_QWORD *)(a2 + 448) = *(_QWORD *)(v4 + 56);
      goto LABEL_33;
    }
    if ( v44 >= v43 )
    {
      if ( v32 <= v43 )
      {
LABEL_117:
        *(_QWORD *)(a2 + 40) = v43;
        goto LABEL_50;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v43 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v45 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v45 < v44 )
          *(_QWORD *)(a2 + 448) = v45;
        goto LABEL_117;
      }
    }
    *(_QWORD *)(a2 + 448) = v43;
    goto LABEL_117;
  }
  v10 = *(unsigned int *)(v4 + 16);
  if ( (unsigned int)v10 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197379, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x2700030303LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197379LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197379LL);
  }
  v11 = (unsigned int)v10;
  *(_QWORD *)(a2 + 24) = v10;
  v12 = *(_DWORD *)(a2 + 184);
  if ( (v12 & 0x200) != 0 )
    goto LABEL_8;
  v20 = v12 & 0x20000;
  v21 = (unsigned int)v10;
  v22 = (unsigned int)v10;
  if ( v20 && *(_QWORD *)(a2 + 32) < (__int64)(unsigned int)v10 )
  {
    v36 = *(_QWORD *)(a2 + 448);
    if ( (unsigned int)v10 >= v36 )
      v10 = *(_QWORD *)(a2 + 448);
    v37 = *(_QWORD *)(a2 + 40);
    if ( v10 > v37 )
    {
      if ( v36 >= v10 )
      {
        if ( v37 <= v10 )
        {
LABEL_91:
          *(_QWORD *)(a2 + 40) = v10;
          v22 = v21;
          goto LABEL_30;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v38 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v38 < v36 )
              *(_QWORD *)(a2 + 448) = v38;
          }
          v21 = *(_QWORD *)(a2 + 24);
          goto LABEL_91;
        }
        v21 = v11;
      }
      *(_QWORD *)(a2 + 448) = v10;
      goto LABEL_91;
    }
  }
LABEL_30:
  *(_QWORD *)(a2 + 32) = v21;
  LODWORD(v10) = v22;
  if ( v20 )
  {
    v39 = *(_QWORD *)(a2 + 448);
    if ( v39 >= v22 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v22 )
        goto LABEL_31;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v22 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v40 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v40 < v39 )
          *(_QWORD *)(a2 + 448) = v40;
        goto LABEL_31;
      }
    }
    *(_QWORD *)(a2 + 448) = v22;
  }
LABEL_31:
  *(_QWORD *)(a2 + 40) = v22;
  v8 = 512;
LABEL_8:
  *(_DWORD *)(a2 + 24) = (v10 + 7) & 0xFFFFFFF8;
  *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
  v8 |= 8u;
  v50 = v8;
  v13 = 1;
LABEL_9:
  v14 = *(_DWORD *)(a2 + 240);
  if ( v14 != 160 )
  {
    v15 = *(_WORD *)(v4 + 12);
    *(_WORD *)(a2 + 444) = v15;
    v16 = *(_WORD *)(v4 + 12);
    if ( (v16 & 0x80FF) != 0 )
    {
      if ( v16 < 0 )
        *(_BYTE *)(a2 + 6) |= 4u;
      if ( v14 == 128 || !*(_BYTE *)(v4 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(v4 + 12) )
          {
            v8 |= 0x80000u;
            v50 = v8;
          }
          else
          {
            v9 |= 0x80000u;
            v51 = v9;
          }
        }
        if ( !*(_DWORD *)(a2 + 436) )
        {
          v33 = *(_QWORD *)(a2 + 176);
          v34 = 16 << *(_DWORD *)(v33 + 480);
          *(_DWORD *)(a2 + 436) = v34;
          *(_BYTE *)(a2 + 446) = 4;
          while ( v34 > *(_DWORD *)(v33 + 4728) )
          {
            v34 >>= 1;
            *(_DWORD *)(a2 + 436) = v34;
            --*(_BYTE *)(a2 + 446);
          }
        }
      }
      else
      {
        v9 |= 0x80000u;
        v51 = v9;
        *(_DWORD *)(a2 + 436) = 0;
        *(_BYTE *)(a2 + 446) = 0;
        *(_WORD *)(a2 + 444) = v15 & 0xFF00;
      }
    }
    else
    {
      v9 |= 0x80000u;
      v51 = v9;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
    }
  }
  if ( v14 != 128 || *(_WORD *)(a2 + 248) )
  {
    v51 = v9 | 0x10;
  }
  else
  {
    v8 |= 0x10u;
    v50 = v8;
  }
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v17 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v17 + 16)
        || (v18 = *(_QWORD *)(a2 + 176),
            (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v18 + 40) )
      {
        v13 = 2;
      }
    }
    else
    {
      v13 = 0;
    }
    *(_BYTE *)(a2 + 5) = v13;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  v19 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000;
  if ( v19
    && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x100) == 0
    && (*(_BYTE *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
    && (*(_BYTE *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode && v19 && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 2 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
    v46 = *(_QWORD *)(a2 + 40);
    v47 = *(_QWORD *)(a2 + 448);
    if ( v46 > v47 )
    {
      v48 = *(_DWORD *)(a2 + 184);
      if ( (v48 & 0x20000) != 0 )
      {
        if ( (v48 & 0x200) != 0 && v47 != v46 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197667LL);
        *(_QWORD *)(a2 + 448) = *(_QWORD *)(a2 + 40);
      }
    }
    v8 = v50;
  }
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), v8 | 0x20);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v51);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    NtfsSnapshotScb(a1, a2);
  if ( v49 )
  {
    if ( v52[2] )
    {
      CcUnpinData((PVOID)v52[2]);
      v52[2] = 0LL;
    }
    if ( v52[5] )
    {
      CcUnpinData((PVOID)v52[5]);
      v52[5] = 0LL;
    }
    if ( v52[9] )
      CcUnpinData((PVOID)v52[9]);
  }
}

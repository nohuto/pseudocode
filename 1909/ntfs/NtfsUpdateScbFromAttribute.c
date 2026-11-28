/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C00E5590
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0016510 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E858 (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE3F0 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00B6680 (NtfsGetAllocatedClustersCount.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00C0930 (NtfsCreateNonresidentWithValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsGetAttributeListSize @ 0x1C0107EF8 (NtfsGetAttributeListSize.c)
 *     NtfsPrefetchFile @ 0x1C011B000 (NtfsPrefetchFile.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011BA70 (NtfsDeleteAllocationFromRecord.c)
 *     PushIndexRoot @ 0x1C011BD84 (PushIndexRoot.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C011E020 (NtfsQueryNetworkOpenInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsQueryStandardInfo @ 0x1C0138440 (NtfsQueryStandardInfo.c)
 *     NtfsSetCompression @ 0x1C013A720 (NtfsSetCompression.c)
 *     NtfsOffloadRead @ 0x1C01413C0 (NtfsOffloadRead.c)
 *     NtfsQueryFileRegions @ 0x1C014957C (NtfsQueryFileRegions.c)
 *     TxfLoadVscbFileSizes @ 0x1C014B380 (TxfLoadVscbFileSizes.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     NtfsResizeCorruptLog @ 0x1C01595C8 (NtfsResizeCorruptLog.c)
 *     NtfsOpenSystemFile @ 0x1C015D770 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0166170 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0166738 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0166988 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0169708 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     NtfsMarkHandle @ 0x1C01776E4 (NtfsMarkHandle.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017D9EC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CD2C4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E447C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsLookupLcnWorker @ 0x1C01F3D60 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C01F4CBC (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01F6310 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01F8200 (NtfsQueryFileLayoutWorker.c)
 *     NtfsRearrangeFile @ 0x1C01FBC98 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD1F0 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01FF5D8 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C02006E8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C020A308 (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C0237134 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r9d
  __int64 v6; // rsi
  int v7; // ecx
  int v8; // eax
  __int16 v9; // dx
  char v10; // si
  int v11; // ecx
  int v12; // eax
  __int16 v13; // r9
  __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r9d
  int v20; // ecx
  int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r9
  unsigned __int8 v25; // cl
  int v26; // edi
  __int64 v27; // rax
  __int64 v28; // r11
  __int64 v29; // r10
  __int64 v30; // rdx
  __int64 v31; // r9
  signed __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // r10
  __int64 v37; // r14
  __int64 v38; // rax
  signed __int64 v39; // rax
  signed __int64 v40; // r8
  signed __int64 v41; // rdx
  signed __int64 v42; // rdx
  unsigned __int64 v43; // rax
  signed __int64 v44; // r9
  signed __int64 v45; // rcx
  signed __int64 v46; // r9
  signed __int64 v47; // r10
  signed __int64 v48; // rax
  __int64 v49; // rax
  int v50; // r10d
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // r8d
  char v54; // [rsp+50h] [rbp-88h]
  int v55; // [rsp+54h] [rbp-84h]
  int v56; // [rsp+58h] [rbp-80h]
  _QWORD v57[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v57, 0, 0x58uLL);
  v55 = 0;
  v56 = 0;
  v54 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) == 0 )
  {
    if ( !a3 )
    {
      v54 = 1;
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
              (__int64)v57)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197354, v5, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302EALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197354LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197354LL);
      }
      a3 = v57[0];
    }
    if ( !*(_BYTE *)(a3 + 8) )
    {
      LODWORD(v6) = *(_DWORD *)(a3 + 16);
      if ( (unsigned int)v6 > *(_DWORD *)(a3 + 4) - (unsigned int)*(unsigned __int16 *)(a3 + 20) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197388, v5, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x270003030CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197388LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197388LL);
      }
      v7 = *(_DWORD *)(a2 + 184);
      v8 = v7;
      v9 = v7;
      if ( (v7 & 0x20000) != 0
        && *(_QWORD *)(a2 + 24) > (__int64)(unsigned int)v6
        && *(_QWORD *)(a2 + 448) > (__int64)(unsigned int)v6 )
      {
        if ( (v7 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197391LL);
        *(_QWORD *)(a2 + 448) = (unsigned int)v6;
        v7 = *(_DWORD *)(a2 + 184);
        v8 = v7;
        v9 = v7;
      }
      *(_QWORD *)(a2 + 24) = (unsigned int)v6;
      if ( (v8 & 0x200) != 0 )
        goto LABEL_9;
      v18 = (unsigned int)v6;
      LOWORD(v19) = v9;
      if ( (v8 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= (__int64)(unsigned int)v6 )
        goto LABEL_36;
      v36 = *(_QWORD *)(a2 + 448);
      v37 = (unsigned int)v6;
      if ( (unsigned int)v6 >= v36 )
        v37 = *(_QWORD *)(a2 + 448);
      v38 = *(_QWORD *)(a2 + 40);
      if ( v37 <= v38 )
      {
LABEL_36:
        *(_QWORD *)(a2 + 32) = v18;
        if ( (v19 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 197404LL);
        v20 = *(_DWORD *)(a2 + 184);
        if ( (v20 & 0x20000) == 0 )
          goto LABEL_38;
        v40 = *(_QWORD *)(a2 + 448);
        v41 = *(_QWORD *)(a2 + 24);
        if ( v40 < v41 )
        {
          if ( (v20 & 0x200) == 0 || !NtfsStatusDebugFlags )
            goto LABEL_145;
          goto LABEL_144;
        }
        if ( *(_QWORD *)(a2 + 40) > v41 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
          {
            if ( v41 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v42 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v42 < v40 )
              {
                if ( (v20 & 0x200) != 0 && v40 != v42 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197404LL);
                v43 = (*(_QWORD *)(a2 + 24) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_146;
              }
              goto LABEL_38;
            }
            if ( (v20 & 0x200) == 0 || v40 == 0x7FFFFFFFFFFFFFFFLL || !NtfsStatusDebugFlags )
              goto LABEL_145;
          }
          else if ( (v20 & 0x200) == 0 || v40 == v41 || !NtfsStatusDebugFlags )
          {
            goto LABEL_145;
          }
LABEL_144:
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197404LL);
LABEL_145:
          v43 = *(_QWORD *)(a2 + 24);
LABEL_146:
          *(_QWORD *)(a2 + 448) = v43;
        }
LABEL_38:
        v6 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)(a2 + 40) = v6;
        v55 = 512;
LABEL_9:
        *(_DWORD *)(a2 + 24) = (v6 + 7) & 0xFFFFFFF8;
        *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
        v55 |= 8u;
        v10 = 1;
LABEL_10:
        v11 = *(_DWORD *)(a2 + 240);
        if ( v11 != 160 )
        {
          v12 = *(unsigned __int16 *)(a3 + 12);
          *(_WORD *)(a2 + 444) = v12;
          v13 = v12;
          if ( (v12 & 0xFFFF3F00) != 0 )
          {
            if ( *(_BYTE *)(a1 + 28)
              || (v50 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v50 & 0x1A7) != 0)
              || (v50 & 0x10000) != 0
              && (*(_WORD *)(a2 + 248) || v11 != 128 && (v11 || (*(_DWORD *)(a2 + 184) & 0x10) == 0)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221226676LL, 197615LL);
              NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 197615LL);
            }
          }
          v14 = *(_WORD *)(a3 + 12);
          if ( (v14 & 0x80FF) != 0 )
          {
            if ( v14 < 0 )
              *(_BYTE *)(a2 + 6) |= 4u;
            if ( v11 == 128 || !*(_BYTE *)(a3 + 12) )
            {
              if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
              {
                if ( *(_BYTE *)(a3 + 12) )
                  v55 |= 0x80000u;
                else
                  v56 |= 0x80000u;
              }
              if ( !*(_DWORD *)(a2 + 436) )
              {
                v34 = *(_QWORD *)(a2 + 176);
                v35 = 16 << *(_DWORD *)(v34 + 488);
                *(_DWORD *)(a2 + 436) = v35;
                *(_BYTE *)(a2 + 446) = 4;
                while ( v35 > *(_DWORD *)(v34 + 4744) )
                {
                  v35 >>= 1;
                  *(_DWORD *)(a2 + 436) = v35;
                  --*(_BYTE *)(a2 + 446);
                }
              }
            }
            else
            {
              v56 |= 0x80000u;
              *(_DWORD *)(a2 + 436) = 0;
              *(_BYTE *)(a2 + 446) = 0;
              *(_WORD *)(a2 + 444) = v13 & 0xFF00;
            }
            v11 = *(_DWORD *)(a2 + 240);
          }
          else
          {
            v56 |= 0x80000u;
            *(_DWORD *)(a2 + 436) = 0;
            *(_BYTE *)(a2 + 446) = 0;
          }
        }
        if ( v11 != 128 || *(_WORD *)(a2 + 248) )
          v56 |= 0x10u;
        else
          v55 |= 0x10u;
        if ( *(_WORD *)a2 == 1797 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
            && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
          {
            if ( *(_DWORD *)(a2 + 436)
              || (v15 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v15 + 16)
              || (v16 = *(_QWORD *)(a2 + 176),
                  (*(_DWORD *)(v16 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
              || *(_QWORD *)(a2 + 512)
              || *(_QWORD *)(v16 + 40) )
            {
              v10 = 2;
            }
          }
          else
          {
            v10 = 0;
          }
          *(_BYTE *)(a2 + 5) = v10;
        }
        else
        {
          *(_BYTE *)(a2 + 5) = 0;
        }
        v17 = *(_QWORD *)(a2 + 168);
        if ( (*(_DWORD *)(*(_QWORD *)(v17 + 96) + 24LL) & 0x40000) != 0
          && ((*(_DWORD *)(v17 + 4) & 0x100) == 0 || *(_DWORD *)(v17 + 8) == 2)
          && (*(_DWORD *)(a2 + 496) & 0x20) == 0
          && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
          && (*(_BYTE *)(a2 + 184) & 8) == 0
          && *(_DWORD *)(a2 + 240) == 128
          && !*(_DWORD *)(a2 + 432)
          || NtfsMapLogfileInDaxMode
          && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
          && *(_DWORD *)(v17 + 8) == 2 )
        {
          if ( (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
          v51 = *(_QWORD *)(a2 + 40);
          v52 = *(_QWORD *)(a2 + 448);
          if ( v51 > v52 )
          {
            v53 = *(_DWORD *)(a2 + 184);
            if ( (v53 & 0x20000) != 0 )
            {
              if ( (v53 & 0x200) != 0 && v52 != v51 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197740LL);
              *(_QWORD *)(a2 + 448) = *(_QWORD *)(a2 + 40);
            }
          }
        }
        if ( ((v55 | 0x20) & *(_DWORD *)(a2 + 184)) != (v55 | 0x20) )
          _InterlockedOr((volatile signed __int32 *)(a2 + 184), v55 | 0x20);
        if ( (*(_DWORD *)(a2 + 184) & v56) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v56);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
          NtfsSnapshotScb(a1, a2);
        if ( v54 )
        {
          if ( v57[2] )
          {
            CcUnpinData((PVOID)v57[2]);
            v57[2] = 0LL;
          }
          if ( v57[5] )
          {
            CcUnpinData((PVOID)v57[5]);
            v57[5] = 0LL;
          }
          if ( v57[9] )
            CcUnpinData((PVOID)v57[9]);
        }
        return;
      }
      if ( (v7 & 0x20000) != 0 )
      {
        if ( v36 < v37 )
        {
          if ( (v7 & 0x200) == 0 || !NtfsStatusDebugFlags )
            goto LABEL_120;
          goto LABEL_119;
        }
        if ( v38 > v37 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
          {
            if ( v37 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v7 & 0x200) != 0 && v36 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197403LL);
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v39 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v39 < v36 )
              {
                if ( (v7 & 0x200) != 0 && v36 != v39 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197403LL);
                *(_QWORD *)(a2 + 448) = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
            }
            goto LABEL_121;
          }
          if ( (v7 & 0x200) == 0 || v36 == v37 || !NtfsStatusDebugFlags )
            goto LABEL_120;
LABEL_119:
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197403LL);
LABEL_120:
          *(_QWORD *)(a2 + 448) = v37;
        }
      }
LABEL_121:
      *(_QWORD *)(a2 + 40) = v37;
      v18 = *(_QWORD *)(a2 + 24);
      v19 = *(_DWORD *)(a2 + 184);
      goto LABEL_36;
    }
    v21 = *(_DWORD *)(a2 + 184);
    if ( (v21 & 0x200) != 0 )
    {
LABEL_40:
      v22 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(*(_QWORD *)(v22 + 96) + 24LL) & 0x40000) != 0
        && ((*(_DWORD *)(v22 + 4) & 0x100) == 0 || *(_DWORD *)(v22 + 8) == 2)
        && (*(_DWORD *)(a2 + 496) & 0x20) == 0
        && (*(_WORD *)(a3 + 12) & 0xC0FF) == 0
        && (v21 & 8) == 0
        && *(_DWORD *)(a2 + 240) == 128
        && !*(_DWORD *)(a2 + 432)
        || NtfsMapLogfileInDaxMode
        && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
        && *(_DWORD *)(v22 + 8) == 2 )
      {
        v49 = *(_QWORD *)(a3 + 40);
        if ( *(_QWORD *)(a2 + 24) > v49 && *(_QWORD *)(a2 + 448) > v49 )
        {
          if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 197483LL);
          *(_QWORD *)(a2 + 448) = *(_QWORD *)(a3 + 40);
        }
      }
      v23 = *(_QWORD *)(a3 + 40);
      *(_QWORD *)(a2 + 24) = v23;
      *(_QWORD *)(a2 + 456) = v23;
      v24 = *(_QWORD *)(a2 + 32);
      if ( v24 < 0 || *(__int64 *)(a2 + 40) < 0 || v23 < 0 || v24 > v23 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197506, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x2800030382LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197506LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197506LL);
      }
      if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
      {
        v33 = *(_QWORD *)(a3 + 64);
        *(_QWORD *)(a2 + 456) = v33;
        if ( v33 < 0 )
        {
          *(_QWORD *)(a2 + 456) = 0LL;
        }
        else if ( v33 > v23 )
        {
          *(_QWORD *)(a2 + 456) = v23;
        }
      }
      v56 = 8;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
      v25 = *(_BYTE *)(a3 + 34);
      v26 = 0;
      if ( v25 && (v26 = 0, v25 < 0x1Fu) )
      {
        v10 = 1;
        v26 = 1 << v25 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
        *(_DWORD *)(a2 + 436) = v26;
        *(_BYTE *)(a2 + 446) = *(_BYTE *)(a3 + 34);
      }
      else
      {
        v10 = 1;
      }
      v27 = *(_QWORD *)(a2 + 176);
      v28 = *(unsigned int *)(v27 + 480);
      v29 = (v28 + v23) >> *(_BYTE *)(v27 + 488);
      if ( v26 )
        v30 = -v26 & (unsigned __int64)(v24 + v26 - 1);
      else
        v30 = (v28 + v24) >> *(_BYTE *)(v27 + 488);
      if ( v29 > v30 )
        v55 |= 1u;
      goto LABEL_10;
    }
    v31 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v31 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v31 + 4) & 0x100) == 0 || *(_DWORD *)(v31 + 8) == 2)
      && (v21 & 8) == 0
      && (*(_WORD *)(a3 + 12) & 0xC0FF) == 0
      && (*(_BYTE *)(a2 + 496) & 0x20) == 0
      && *(_DWORD *)(a2 + 240) == 128
      && !*(_DWORD *)(a2 + 432)
      || NtfsMapLogfileInDaxMode
      && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
      && *(_DWORD *)(v31 + 8) == 2 )
    {
      v44 = *(_QWORD *)(a2 + 448);
      v45 = *(_QWORD *)(a3 + 56);
      if ( v44 >= v45 )
      {
        if ( *(_QWORD *)(a2 + 40) > v45 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL)
            || v45 == 0x7FFFFFFFFFFFFFFFLL
            || (v45 = (v45 + 4095) & 0xFFFFFFFFFFFFF000uLL, v45 < v44) )
          {
            *(_QWORD *)(a2 + 448) = v45;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v45;
      }
    }
    v32 = *(_QWORD *)(a3 + 56);
    *(_QWORD *)(a2 + 40) = v32;
    if ( (v21 & 0x20000) == 0 )
      goto LABEL_59;
    v46 = *(_QWORD *)(a3 + 48);
    if ( *(_QWORD *)(a2 + 32) >= v46 )
      goto LABEL_59;
    v47 = *(_QWORD *)(a2 + 448);
    if ( v46 >= v47 )
      v46 = *(_QWORD *)(a2 + 448);
    if ( v46 <= v32 )
    {
LABEL_59:
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 48);
      v55 = 512;
      if ( *(_BYTE *)(a3 + 12) )
        *(_QWORD *)(a2 + 448) = *(_QWORD *)(a3 + 56);
      goto LABEL_40;
    }
    if ( v47 >= v46 )
    {
      if ( v32 <= v46 )
      {
LABEL_173:
        *(_QWORD *)(a2 + 40) = v46;
        goto LABEL_59;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v46 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v48 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v48 < v47 )
          *(_QWORD *)(a2 + 448) = v48;
        goto LABEL_173;
      }
    }
    *(_QWORD *)(a2 + 448) = v46;
    goto LABEL_173;
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
}

/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C0151750
 * Callers:
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002A1E0 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00528DC (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00C99F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C00D3F44 (NtfsQueryNetworkOpenInfo.c)
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsQueryStandardInfo @ 0x1C00E2C60 (NtfsQueryStandardInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010FB84 (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetAttributeListSize @ 0x1C0117118 (NtfsGetAttributeListSize.c)
 *     PushIndexRoot @ 0x1C011F69C (PushIndexRoot.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0120CF4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0121B3C (NtfsCreateNonresidentWithValue.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C01343B0 (NtfsPrefetchFile.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsCreateAttribute @ 0x1C014F68C (NtfsCreateAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0155BD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 *     NtfsQueryFileRegions @ 0x1C0172584 (NtfsQueryFileRegions.c)
 *     TxfLoadVscbFileSizes @ 0x1C0177F90 (TxfLoadVscbFileSizes.c)
 *     NtfsResizeCorruptLog @ 0x1C017A7F0 (NtfsResizeCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1C017CDA4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C017D838 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0183EA4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018488C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0185A28 (TxfInitializeTxfSystemDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0188B2C (NtfsCreateCorruptLog.c)
 *     NtfsOpenSystemFile @ 0x1C0191AE4 (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A2778 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F57E4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020AC6C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsLookupLcnWorker @ 0x1C0218D40 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C021F9B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02236F0 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C02248B8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C022E83C (NtfsCleanDirectory.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0244AE8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025A0E8 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025B0B0 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C02618F0 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02338D0 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // r9d
  int v7; // r15d
  int v8; // edi
  _DWORD *v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // eax
  char v14; // r14
  int v15; // edx
  int v16; // eax
  __int16 v17; // r9
  __int16 v18; // ax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // edi
  int v23; // edx
  __int64 v24; // r8
  __int64 *v25; // rdi
  __int64 v26; // r9
  _QWORD *v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // r9
  unsigned __int8 v32; // cl
  __int64 v33; // rax
  __int64 v34; // r11
  __int64 v35; // r10
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  unsigned int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rcx
  signed __int64 v42; // rcx
  signed __int64 v43; // r9
  unsigned __int64 v44; // rax
  signed __int64 v45; // r8
  signed __int64 v46; // rcx
  __int64 v47; // r10
  __int64 v48; // rax
  signed __int64 v49; // r11
  signed __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // ecx
  __int64 v53; // rax
  int v54; // ecx
  char v55; // [rsp+50h] [rbp-98h]
  int v56; // [rsp+54h] [rbp-94h]
  int v57; // [rsp+58h] [rbp-90h]
  _QWORD v58[12]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v59; // [rsp+100h] [rbp+18h]

  v59 = a3;
  v3 = a3;
  memset(v58, 0, 0x58uLL);
  v7 = 0;
  v8 = 0;
  v56 = 0;
  v57 = 0;
  v55 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) == 0 )
  {
    if ( !v3 )
    {
      v55 = 1;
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
              (__int64)v58)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197354, v6, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302EALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197354LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197354LL);
      }
      v3 = v58[0];
      v59 = v58[0];
    }
    if ( !*(_BYTE *)(v3 + 8) )
    {
      v9 = (_DWORD *)(v3 + 16);
      v10 = *(_DWORD *)(v3 + 16);
      if ( v10 > *(_DWORD *)(v3 + 4) - (unsigned int)*(unsigned __int16 *)(v3 + 20) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197388, v6, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, v3, (_LIST_ENTRY *)0x270003030CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197388LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197388LL);
      }
      v11 = (v10 + 7) & 0xFFFFFFF8;
      v12 = *(_DWORD *)(a2 + 184);
      v13 = v12;
      if ( (v12 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 448) > v11 )
      {
        if ( (v12 & 0x200) != 0 )
        {
          v12 = *(_DWORD *)(a2 + 184);
          v13 = v12;
          v3 = v59;
          v8 = 0;
        }
        *(_QWORD *)(a2 + 448) = v11;
      }
      *(_QWORD *)(a2 + 24) = v11;
      if ( (v13 & 0x200) != 0 )
        goto LABEL_14;
      if ( (v13 & 0x20000) != 0 )
      {
        v40 = (unsigned int)*v9;
        if ( *(_QWORD *)(a2 + 32) < v40 )
        {
          v41 = *(_QWORD *)(a2 + 448);
          if ( v40 >= v41 )
            v40 = *(_QWORD *)(a2 + 448);
          if ( v40 > *(_QWORD *)(a2 + 40) )
          {
            if ( v41 < v40 )
              *(_QWORD *)(a2 + 448) = v40;
            *(_QWORD *)(a2 + 40) = v40;
          }
        }
      }
      *(_QWORD *)(a2 + 32) = (unsigned int)*v9;
      if ( (v12 & 0x200) != 0 )
      {
        v12 = *(_DWORD *)(a2 + 184);
        v3 = v59;
      }
      if ( (v12 & 0x20000) == 0 )
      {
LABEL_13:
        *(_QWORD *)(a2 + 40) = (unsigned int)*v9;
        v8 = 512;
        v11 = *(_QWORD *)(a2 + 24);
LABEL_14:
        *(_QWORD *)(a2 + 456) = v11;
        v8 |= 8u;
        v56 = v8;
        v14 = 1;
LABEL_15:
        v15 = *(_DWORD *)(a2 + 240);
        if ( v15 != 160 )
        {
          v16 = *(unsigned __int16 *)(v3 + 12);
          *(_WORD *)(a2 + 444) = v16;
          v17 = v16;
          if ( (v16 & 0xFFFF3F00) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x20100) == 0 )
          {
            if ( *(_BYTE *)(a1 + 28)
              || (v52 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v52 & 0x1A7) != 0)
              || (v52 & 0x10000) != 0
              && (*(_WORD *)(a2 + 248) || v15 != 128 && (v15 || (*(_DWORD *)(a2 + 184) & 0x10) == 0)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221226676LL, 197639LL);
              NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 197639LL);
            }
          }
          v18 = *(_WORD *)(v3 + 12);
          if ( (v18 & 0x80FF) != 0 )
          {
            if ( v18 < 0 )
              *(_BYTE *)(a2 + 6) |= 4u;
            if ( v15 == 128 || !*(_BYTE *)(v3 + 12) )
            {
              if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
              {
                if ( *(_BYTE *)(v3 + 12) )
                {
                  v8 |= 0x80000u;
                  v56 = v8;
                }
                else
                {
                  v57 |= 0x80000u;
                }
              }
              if ( !*(_DWORD *)(a2 + 436) )
              {
                v38 = *(_QWORD *)(a2 + 176);
                v39 = 16 << *(_DWORD *)(v38 + 488);
                *(_DWORD *)(a2 + 436) = v39;
                *(_BYTE *)(a2 + 446) = 4;
                while ( v39 > *(_DWORD *)(v38 + 4816) )
                {
                  v39 >>= 1;
                  *(_DWORD *)(a2 + 436) = v39;
                  --*(_BYTE *)(a2 + 446);
                }
              }
              v15 = *(_DWORD *)(a2 + 240);
            }
            else
            {
              v57 |= 0x80000u;
              *(_DWORD *)(a2 + 436) = 0;
              *(_BYTE *)(a2 + 446) = 0;
              *(_WORD *)(a2 + 444) = v17 & 0xFF00;
              v15 = *(_DWORD *)(a2 + 240);
            }
          }
          else
          {
            v57 |= 0x80000u;
            *(_DWORD *)(a2 + 436) = 0;
            *(_BYTE *)(a2 + 446) = 0;
          }
        }
        if ( v15 != 128 || *(_WORD *)(a2 + 248) )
        {
          v57 |= 0x10u;
        }
        else
        {
          v8 |= 0x10u;
          v56 = v8;
        }
        if ( *(_WORD *)a2 == 1797 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
            && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
          {
            if ( *(_DWORD *)(a2 + 436)
              || (v19 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v19 + 16)
              || (v20 = *(_QWORD *)(a2 + 176),
                  (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
              || *(_QWORD *)(a2 + 512)
              || *(_QWORD *)(v20 + 40) )
            {
              v14 = 2;
            }
          }
          else
          {
            v14 = 0;
          }
          *(_BYTE *)(a2 + 5) = v14;
        }
        else
        {
          *(_BYTE *)(a2 + 5) = 0;
        }
        v21 = *(_QWORD *)(a2 + 168);
        if ( (*(_DWORD *)(*(_QWORD *)(v21 + 96) + 24LL) & 0x40000) != 0
          && ((*(_DWORD *)(v21 + 4) & 0x100) == 0 || *(_DWORD *)(v21 + 8) == 2)
          && (*(_DWORD *)(a2 + 496) & 0x20) == 0
          && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
          && (*(_BYTE *)(a2 + 184) & 8) == 0
          && *(_DWORD *)(a2 + 240) == 128
          && !*(_DWORD *)(a2 + 432)
          || NtfsMapLogfileInDaxMode
          && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
          && *(_DWORD *)(v21 + 8) == 2 )
        {
          if ( (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
          v53 = *(_QWORD *)(a2 + 40);
          if ( v53 > *(_QWORD *)(a2 + 448) )
          {
            v54 = *(_DWORD *)(a2 + 184);
            if ( (v54 & 0x20000) != 0 )
            {
              if ( (v54 & 0x200) != 0 )
                v53 = *(_QWORD *)(a2 + 40);
              *(_QWORD *)(a2 + 448) = v53;
            }
          }
          v8 = v56;
        }
        v22 = v8 | 0x20;
        if ( (v22 & *(_DWORD *)(a2 + 184)) != v22 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 184), v22);
        if ( (*(_DWORD *)(a2 + 184) & v57) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v57);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
          NtfsSnapshotScb(a1, a2);
        if ( v55 )
        {
          if ( v58[2] )
          {
            CcUnpinData((PVOID)v58[2]);
            v58[2] = 0LL;
          }
          if ( v58[5] )
          {
            CcUnpinData((PVOID)v58[5]);
            v58[5] = 0LL;
          }
          if ( v58[9] )
            CcUnpinData((PVOID)v58[9]);
        }
        return;
      }
      v42 = (unsigned int)*v9;
      v43 = *(_QWORD *)(a2 + 448);
      if ( v43 >= v42 )
      {
        if ( *(_QWORD *)(a2 + 40) <= v42 )
          goto LABEL_13;
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( (__int64)((v42 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v43 )
            goto LABEL_13;
          if ( (v12 & 0x200) != 0 )
          {
            LODWORD(v42) = *v9;
            v3 = v59;
          }
          v44 = ((unsigned int)v42 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
        else
        {
          v44 = (unsigned int)*v9;
          if ( (v12 & 0x200) != 0 && v43 != v42 )
          {
            v44 = (unsigned int)*v9;
            v3 = v59;
          }
        }
      }
      else
      {
        if ( (v12 & 0x200) != 0 )
        {
          LODWORD(v42) = *v9;
          v3 = v59;
        }
        v44 = (unsigned int)v42;
      }
      *(_QWORD *)(a2 + 448) = v44;
      goto LABEL_13;
    }
    v23 = *(_DWORD *)(a2 + 184);
    if ( (v23 & 0x200) != 0 )
    {
LABEL_49:
      v29 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(*(_QWORD *)(v29 + 96) + 24LL) & 0x40000) != 0
        && ((*(_DWORD *)(v29 + 4) & 0x100) == 0 || *(_DWORD *)(v29 + 8) == 2)
        && (*(_DWORD *)(a2 + 496) & 0x20) == 0
        && (*(_WORD *)(v3 + 12) & 0xC0FF) == 0
        && (*(_BYTE *)(a2 + 184) & 8) == 0
        && *(_DWORD *)(a2 + 240) == 128
        && !*(_DWORD *)(a2 + 432)
        || NtfsMapLogfileInDaxMode
        && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
        && *(_DWORD *)(v29 + 8) == 2 )
      {
        v51 = *(_QWORD *)(v3 + 40);
        if ( *(_QWORD *)(a2 + 24) > v51 && *(_QWORD *)(a2 + 448) > v51 )
        {
          if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
          {
            v51 = *(_QWORD *)(v3 + 40);
            v3 = v59;
            v8 = v56;
          }
          *(_QWORD *)(a2 + 448) = v51;
        }
      }
      v30 = *(_QWORD *)(v3 + 40);
      *(_QWORD *)(a2 + 24) = v30;
      *(_QWORD *)(a2 + 456) = v30;
      v31 = *(_QWORD *)(a2 + 32);
      if ( v31 < 0 || *(__int64 *)(a2 + 40) < 0 || v30 < 0 || v31 > v30 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197515, v31, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, v3, (_LIST_ENTRY *)0x280003038BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197515LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197515LL);
      }
      if ( (*(_WORD *)(v3 + 12) & 0x80FF) != 0 )
      {
        v37 = *(_QWORD *)(v3 + 64);
        *(_QWORD *)(a2 + 456) = v37;
        if ( v37 < 0 )
        {
          *(_QWORD *)(a2 + 456) = 0LL;
        }
        else if ( v37 > v30 )
        {
          *(_QWORD *)(a2 + 456) = v30;
        }
      }
      v57 = 8;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
      v32 = *(_BYTE *)(v3 + 34);
      if ( v32 && (v7 = 0, v32 < 0x1Fu) )
      {
        v14 = 1;
        v7 = 1 << v32 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
        *(_DWORD *)(a2 + 436) = v7;
        *(_BYTE *)(a2 + 446) = *(_BYTE *)(v3 + 34);
      }
      else
      {
        v14 = 1;
      }
      v33 = *(_QWORD *)(a2 + 176);
      v34 = *(unsigned int *)(v33 + 480);
      v35 = (v34 + v30) >> *(_BYTE *)(v33 + 488);
      if ( v7 )
        v36 = -v7 & (unsigned __int64)(v31 + v7 - 1);
      else
        v36 = (v31 + v34) >> *(_BYTE *)(v33 + 488);
      if ( v35 > v36 )
      {
        v8 |= 1u;
        v56 = v8;
      }
      goto LABEL_15;
    }
    v24 = *(_QWORD *)(a2 + 176);
    v25 = (__int64 *)(v3 + 48);
    if ( *(_QWORD *)(v3 + 48) > *(_QWORD *)(v24 + 7824) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 197438LL);
      NtfsRaiseFsLimitationStatusInternal(1, a1, *(_QWORD *)(a2 + 168), *v25, 197438LL);
    }
    else
    {
      v26 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(*(_QWORD *)(v26 + 96) + 24LL) & 0x40000) == 0 )
        goto LABEL_45;
    }
    if ( ((*(_DWORD *)(v26 + 4) & 0x100) == 0 || *(_DWORD *)(v26 + 8) == 2)
      && (v23 & 8) == 0
      && (*(_WORD *)(v3 + 12) & 0xC0FF) == 0
      && (*(_BYTE *)(a2 + 496) & 0x20) == 0
      && *(_DWORD *)(a2 + 240) == 128
      && !*(_DWORD *)(a2 + 432) )
    {
LABEL_131:
      v45 = *(_QWORD *)(a2 + 448);
      v46 = *(_QWORD *)(v3 + 56);
      if ( v45 >= v46 )
      {
        if ( *(_QWORD *)(a2 + 40) > v46 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v46 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 448) = v46;
          }
          else if ( (__int64)((v46 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v45 )
          {
            *(_QWORD *)(a2 + 448) = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v46;
      }
LABEL_46:
      v27 = (_QWORD *)(v3 + 56);
      v28 = *(_QWORD *)(v3 + 56);
      *(_QWORD *)(a2 + 40) = v28;
      if ( (v23 & 0x20000) == 0 )
        goto LABEL_47;
      v47 = *v25;
      if ( *(_QWORD *)(a2 + 32) >= *v25 )
        goto LABEL_47;
      v48 = *(_QWORD *)(a2 + 448);
      if ( v47 >= v48 )
        v47 = *(_QWORD *)(a2 + 448);
      if ( v47 <= v28 )
        goto LABEL_47;
      if ( (v23 & 0x20000) != 0 )
      {
        v49 = *(_QWORD *)(a2 + 448);
        if ( v48 < v47 )
        {
          if ( (v23 & 0x200) == 0 )
            goto LABEL_160;
          goto LABEL_159;
        }
        if ( *(_QWORD *)(a2 + 40) > v47 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
          {
            if ( v47 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v50 = (v47 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v50 < v49 )
              {
                if ( (v23 & 0x200) != 0 )
                  v3 = v59;
                *(_QWORD *)(a2 + 448) = v50;
              }
              goto LABEL_161;
            }
            if ( (v23 & 0x200) == 0 || v49 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_160;
          }
          else if ( (v23 & 0x200) == 0 || v49 == v47 )
          {
            goto LABEL_160;
          }
LABEL_159:
          v3 = v59;
LABEL_160:
          *(_QWORD *)(a2 + 448) = v47;
        }
      }
LABEL_161:
      *(_QWORD *)(a2 + 40) = v47;
LABEL_47:
      *(_QWORD *)(a2 + 32) = *v25;
      v8 = 512;
      v56 = 512;
      if ( *(_BYTE *)(v3 + 12) )
        *(_QWORD *)(a2 + 448) = *v27;
      goto LABEL_49;
    }
LABEL_45:
    if ( !NtfsMapLogfileInDaxMode || (*(_DWORD *)(v24 + 24) & 0x40000) == 0 || *(_DWORD *)(v26 + 8) != 2 )
      goto LABEL_46;
    goto LABEL_131;
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
}

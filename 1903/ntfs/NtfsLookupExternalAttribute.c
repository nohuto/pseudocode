/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C01398A0
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002ABE0 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B6A94 (NtfsDeleteAllocationInternal.c)
 *     NtfsRenameLinkInDir @ 0x1C00CA3B8 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00D0DB8 (NtfsRemoveLinkViaFlags.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C00D25C8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     NtfsIsFileDeleteable @ 0x1C00E21B8 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E6DE0 (NtfsUpdateFileNameInParent.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00FCE64 (NtfsIsSparseStreamRemaining.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C01063D0 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     MoveAttributeToOwnRecord @ 0x1C0124634 (MoveAttributeToOwnRecord.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0129B24 (NtfsFlushFcbFileRecords.c)
 *     NtfsReadUsnWorker @ 0x1C012D820 (NtfsReadUsnWorker.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01303C4 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsQueryStreamsInfo @ 0x1C0136DA0 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C0137368 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C01374B4 (NtfsNameIsStillPresent.c)
 *     NtfsMergeFileRecords2 @ 0x1C01381D8 (NtfsMergeFileRecords2.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013C968 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsMoveLinkToNewDir @ 0x1C01486AC (NtfsMoveLinkToNewDir.c)
 *     SplitFileRecord @ 0x1C0156FF0 (SplitFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C0157BB4 (NtfsQueryLinksInfo.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0169560 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C016B758 (NtfsInitializeUpcaseInfo.c)
 *     NtfsScanMftBitmap @ 0x1C017ADE4 (NtfsScanMftBitmap.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01CA478 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01CCB74 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CD4DC (NtfsUpdateFileNameFlags.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01E88B8 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01EC7B8 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C01F4520 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01F89B0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C0200B64 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C020F368 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021D6D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C022CE70 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022FFE0 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C024C44C (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C0257130 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C01055B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C0105770 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C0139E00 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        BOOLEAN a6,
        void *Buf2,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  char v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rbp
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  void *v18; // rcx
  PVOID *v19; // r15
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int16 v23; // ax
  WCHAR *Buffer; // r12
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rdi
  char v27; // r15
  __int64 v28; // r8
  int v30; // eax
  unsigned __int16 v31; // ax
  unsigned __int8 v32; // al
  BOOLEAN v33; // al
  int v34; // eax
  int v35; // ebx
  PCUNICODE_STRING v36; // [rsp+28h] [rbp-90h]
  char v37; // [rsp+50h] [rbp-68h]
  int v38; // [rsp+54h] [rbp-64h]
  const WCHAR *v39; // [rsp+58h] [rbp-60h]
  __int64 v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+70h] [rbp-48h] BYREF
  const UNICODE_STRING *ConstantNameB; // [rsp+D8h] [rbp+20h]

  ConstantNameB = a4;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v11 = a9;
  v12 = a2;
  v37 = 0;
  v15 = *(const WCHAR **)(v9 + 776);
  v16 = *(_QWORD *)(a9 + 32);
  v38 = *(_DWORD *)(v9 + 772);
  v17 = *(_QWORD *)(a9 + 64);
  v39 = v15;
  if ( v16 >= v17 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218606, (_DWORD)a4, v12 + 8, v12, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x52000355EELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218606LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 218606LL);
  }
  v18 = *(void **)(a9 + 16);
  v19 = (PVOID *)(a9 + 16);
  v40 = 0LL;
  if ( !v18 )
    goto LABEL_78;
  if ( !*(_BYTE *)(a9 + 24) )
  {
    v40 = *(_QWORD *)(a9 + 32);
    v16 += *(unsigned __int16 *)(v16 + 4);
    goto LABEL_5;
  }
  *(_BYTE *)(a9 + 24) = 0;
  if ( v16 < v17 )
  {
LABEL_78:
    while ( 1 )
    {
LABEL_5:
      v20 = 0LL;
      *(_QWORD *)&ConstantNameA.Length = 0LL;
      ConstantNameA.Buffer = 0LL;
      v21 = *(_QWORD *)(v11 + 64);
      if ( v16 >= v21 )
      {
        v16 = *(_QWORD *)(v11 + 32);
        v10 = 1;
        v37 = 1;
      }
      else
      {
        v22 = *(_QWORD *)(v11 + 56);
        if ( v16 < v22 || v16 >= v22 + (unsigned int)(v21 - v22) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218712, (_DWORD)a4, v12 + 8, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035658LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218712LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, 0, 218712LL);
        }
        v23 = *(_WORD *)(v16 + 4);
        if ( !v23 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218721, (_DWORD)a4, v12 + 8, v12, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300035661LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218721LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 218721LL);
        }
        v20 = v16 + v23;
      }
      *(_QWORD *)(v11 + 32) = v16;
      if ( a3 && !v10 && a3 != *(_DWORD *)v16 )
      {
        if ( a3 > *(_DWORD *)v16 )
          goto LABEL_14;
        v10 = 1;
      }
      ConstantNameA.MaximumLength = 2 * *(unsigned __int8 *)(v16 + 6);
      ConstantNameA.Length = ConstantNameA.MaximumLength;
      Buffer = (WCHAR *)(v16 + *(unsigned __int8 *)(v16 + 7));
      ConstantNameA.Buffer = Buffer;
      if ( !a4 || v10 )
        goto LABEL_17;
      if ( a6 )
      {
        v33 = FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a6, v15);
        Buffer = ConstantNameA.Buffer;
        if ( v33 )
          goto LABEL_17;
      }
      else if ( ConstantNameA.MaximumLength == a4->Length && !memcmp(Buffer, a4->Buffer, ConstantNameA.MaximumLength) )
      {
        goto LABEL_17;
      }
      LOBYTE(v36) = 1;
      v30 = NtfsCollateNames((_DWORD)v39, v38, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v36);
      if ( v30 == -1 )
        break;
      if ( !v30 )
      {
        LOBYTE(v36) = 0;
        v34 = NtfsCollateNames((_DWORD)v39, v38, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v36);
        if ( v34 == -1 )
          break;
      }
LABEL_55:
      a4 = ConstantNameB;
      v15 = v39;
LABEL_14:
      v16 = v20;
    }
    v10 = 1;
LABEL_17:
    if ( !a5
      || v10
      || *(_QWORD *)(v16 + 8) <= *a5
      && (v20 >= *(_QWORD *)(v11 + 64)
       || *(_QWORD *)(v20 + 8) > *a5
       || *(_DWORD *)v20 != *(_DWORD *)v16
       || (v32 = *(_BYTE *)(v16 + 6), *(_BYTE *)(v20 + 6) != v32)
       || memcmp(
            (const void *)(v20 + *(unsigned __int8 *)(v20 + 7)),
            (const void *)(v16 + *(unsigned __int8 *)(v16 + 7)),
            2LL * v32)) )
    {
      if ( v40 && *(_DWORD *)(v40 + 16) == *(_DWORD *)(v16 + 16) )
      {
        v25 = *(_QWORD *)(v11 + 8);
        v26 = v25 + *(unsigned __int16 *)(v25 + 20);
        a9 = v26;
      }
      else
      {
        if ( *v19 )
        {
          CcUnpinData(*v19);
          *v19 = 0LL;
        }
        NtfsReadFileRecord(
          a1,
          *(_QWORD *)(v12 + 96),
          v12,
          (int *)(v16 + 16),
          *(_DWORD **)(v11 + 80),
          v19,
          (PVOID *)&v41,
          &a9);
        v25 = v41;
        Buffer = ConstantNameA.Buffer;
        v26 = a9;
        *(_QWORD *)(v11 + 8) = v41;
      }
      v27 = 0;
      while ( 1 )
      {
        v28 = a2;
        if ( v26 < v25 || v26 >= v25 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218893, (_DWORD)a4, a2 + 8, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003570DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218893LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218893LL);
        }
        if ( *(_DWORD *)v26 == -1 )
          goto LABEL_66;
        if ( !*(_DWORD *)(v26 + 4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218915, (_DWORD)a4, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5400035723LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218915LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218915LL);
        }
        if ( *(_WORD *)(v16 + 24) == *(_WORD *)(v26 + 14) )
        {
          a4 = ConstantNameB;
          if ( *(_DWORD *)v16 != *(_DWORD *)v26 )
            goto LABEL_67;
          if ( ConstantNameB )
          {
            v31 = 2 * *(unsigned __int8 *)(v26 + 9);
            if ( v31 != ConstantNameA.Length )
              goto LABEL_67;
            if ( memcmp((const void *)(v26 + *(unsigned __int16 *)(v26 + 10)), Buffer, v31) )
            {
              v28 = a2;
LABEL_66:
              a4 = ConstantNameB;
LABEL_67:
              if ( !v27 )
              {
                v35 = v28 + 8;
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219059, (_DWORD)a4, v28 + 8, v28, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x56000357B3LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219059LL);
                NtfsRaiseStatusInternal(a1, -1073741566, v35, a2, 219059LL);
              }
              v19 = (PVOID *)(v11 + 16);
              v12 = a2;
              v16 += *(unsigned __int16 *)(v16 + 4);
              v15 = v39;
              goto LABEL_5;
            }
          }
          *(_QWORD *)v11 = v26;
          v27 = 1;
          if ( v10 )
          {
            if ( v37 )
              *(_QWORD *)(v11 + 32) = v16 + *(unsigned __int16 *)(v16 + 4);
            return 0;
          }
          if ( !Buf2
            || !*(_BYTE *)(v26 + 8)
            && *(_DWORD *)(v26 + 16) == (_DWORD)Size
            && !memcmp((const void *)(v26 + *(unsigned __int16 *)(v26 + 20)), Buf2, (unsigned int)Size) )
          {
            if ( !*(_BYTE *)(v26 + 8)
              && *(_DWORD *)(v26 + 16) + (unsigned int)*(unsigned __int16 *)(v26 + 20) > *(_DWORD *)(v26 + 4) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219029, (_DWORD)a4, a2 + 8, a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5500035795LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219029LL);
              NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219029LL);
            }
            return 1;
          }
        }
        v26 += *(unsigned int *)(v26 + 4);
        a9 = v26;
      }
    }
    goto LABEL_55;
  }
  CcUnpinData(v18);
  *v19 = 0LL;
  if ( !a3 )
    return 0;
  NtfsReadFileRecord(
    a1,
    *(_QWORD *)(v12 + 96),
    v12,
    (int *)(v12 + 8),
    *(_DWORD **)(v11 + 80),
    (PVOID *)(v11 + 16),
    (PVOID *)(v11 + 8),
    (_QWORD *)v11);
  NtfsFindInFileRecord(a1, v12, *(unsigned int **)v11, (unsigned __int64 *)v11, a3, ConstantNameB, a6, Buf2, Size, 0LL);
  return 0;
}

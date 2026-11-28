/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00EA120
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002D204 (NtfsInitializeUpcaseInfo.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C003E818 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00B983C (NtfsFlushFcbFileRecords.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C2B80 (NtfsWalkUpTree.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsReadUsnWorker @ 0x1C00E7740 (NtfsReadUsnWorker.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveDataAttributes @ 0x1C00F4678 (NtfsRemoveDataAttributes.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00F5ACC (NtfsIsSparseStreamRemaining.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsIsFileDeleteable @ 0x1C0122C88 (NtfsIsFileDeleteable.c)
 *     NtfsQueryStreamsInfo @ 0x1C0126F20 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C0127FDC (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C012EADC (NtfsNameIsStillPresent.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0143AEC (SplitFileRecord.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     NtfsQueryLinksInfo @ 0x1C01497A8 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsScanMftBitmap @ 0x1C0174B24 (NtfsScanMftBitmap.c)
 *     NtfsInitializeStorageReserve @ 0x1C0175AA8 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01B6654 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01B90B4 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01B9A80 (NtfsUpdateFileNameFlags.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01D5004 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01D925C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C01E18D0 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01E59E0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01EDAD8 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01FC668 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C021E910 (NtfsUpdateStorageReserveAreaTable.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0221CB8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C0240B14 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C024B6F0 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00C1BC0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C1D70 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C00EA644 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v13; // r8
  const UNICODE_STRING *v14; // r15
  const WCHAR *v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  void *v19; // rcx
  PVOID *v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // ax
  USHORT v25; // ax
  WCHAR *Buffer; // r12
  unsigned __int64 v27; // r14
  unsigned __int64 v28; // rdi
  char v29; // r15
  unsigned __int16 v30; // ax
  int v31; // eax
  unsigned __int8 v33; // al
  int v34; // eax
  BOOLEAN v35; // al
  int v36; // ebx
  int v37; // eax
  int v39; // ebx
  int v40; // ebx
  int v41; // ebx
  int v42; // ebx
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-90h]
  char v44; // [rsp+50h] [rbp-68h]
  int v45; // [rsp+54h] [rbp-64h]
  const WCHAR *v46; // [rsp+58h] [rbp-60h]
  __int64 v47; // [rsp+60h] [rbp-58h]
  __int64 v48; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+70h] [rbp-48h] BYREF

  v9 = *(_QWORD *)(a1 + 64);
  v10 = 0;
  v11 = a9;
  v13 = a2;
  v44 = 0;
  v14 = a4;
  v16 = *(const WCHAR **)(v9 + 768);
  v17 = *(_QWORD *)(a9 + 32);
  v45 = *(_DWORD *)(v9 + 764);
  v18 = *(_QWORD *)(a9 + 64);
  v46 = v16;
  if ( v17 >= v18 && !*(_BYTE *)(a9 + 24) )
  {
    v36 = v13 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218748, (_DWORD)a4, v13 + 8, v13, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x520003567CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218748LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v36, a2, 218748LL);
  }
  v19 = *(void **)(a9 + 16);
  v20 = (PVOID *)(a9 + 16);
  v47 = 0LL;
  if ( !v19 )
    goto LABEL_75;
  if ( !*(_BYTE *)(a9 + 24) )
  {
    v47 = *(_QWORD *)(a9 + 32);
    v17 += *(unsigned __int16 *)(v17 + 4);
    goto LABEL_5;
  }
  *(_BYTE *)(a9 + 24) = 0;
  if ( v17 < v18 )
  {
LABEL_75:
    while ( 1 )
    {
LABEL_5:
      v21 = *(_QWORD *)(v11 + 64);
      v22 = 0LL;
      if ( v17 >= v21 )
      {
        v17 = *(_QWORD *)(v11 + 32);
        v10 = 1;
        v44 = 1;
      }
      else
      {
        v23 = *(_QWORD *)(v11 + 56);
        if ( v17 < v23 || v17 >= v23 + (unsigned int)(v21 - v23) )
        {
          v42 = v13 + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218854, (_DWORD)a4, v13 + 8, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000356E6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218854LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v42, 0, 218854LL);
        }
        v24 = *(_WORD *)(v17 + 4);
        if ( !v24 )
        {
          v41 = v13 + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218863, (_DWORD)a4, v13 + 8, v13, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x53000356EFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218863LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v41, a2, 218863LL);
        }
        v22 = v17 + v24;
      }
      *(_QWORD *)(v11 + 32) = v17;
      if ( a3 && !v10 && a3 != *(_DWORD *)v17 )
      {
        if ( a3 > *(_DWORD *)v17 )
          goto LABEL_14;
        v10 = 1;
      }
      v25 = 2 * *(unsigned __int8 *)(v17 + 6);
      ConstantNameA.MaximumLength = v25;
      ConstantNameA.Length = v25;
      Buffer = (WCHAR *)(v17 + *(unsigned __int8 *)(v17 + 7));
      ConstantNameA.Buffer = Buffer;
      if ( !v14 || v10 )
        goto LABEL_21;
      if ( a6 )
      {
        v35 = FsRtlAreNamesEqual(&ConstantNameA, v14, a6, v16);
        Buffer = ConstantNameA.Buffer;
        if ( v35 )
          goto LABEL_21;
      }
      else if ( v25 == v14->Length && !memcmp(Buffer, v14->Buffer, v25) )
      {
        goto LABEL_21;
      }
      LOBYTE(ConstantNameB) = 1;
      v34 = NtfsCollateNames((_DWORD)v46, v45, (_DWORD)v14, (unsigned int)&ConstantNameA, 1, ConstantNameB);
      if ( v34 == -1 )
        break;
      if ( !v34 )
      {
        LOBYTE(ConstantNameB) = 0;
        v37 = NtfsCollateNames((_DWORD)v46, v45, (_DWORD)v14, (unsigned int)&ConstantNameA, 1, ConstantNameB);
        if ( v37 == -1 )
          break;
      }
LABEL_51:
      v13 = a2;
      v16 = v46;
LABEL_14:
      v17 = v22;
    }
    v10 = 1;
LABEL_21:
    if ( !a5
      || v10
      || *(_QWORD *)(v17 + 8) <= *a5
      && (v22 >= *(_QWORD *)(v11 + 64)
       || *(_QWORD *)(v22 + 8) > *a5
       || *(_DWORD *)v22 != *(_DWORD *)v17
       || (v33 = *(_BYTE *)(v17 + 6), *(_BYTE *)(v22 + 6) != v33)
       || memcmp(
            (const void *)(v22 + *(unsigned __int8 *)(v22 + 7)),
            (const void *)(v17 + *(unsigned __int8 *)(v17 + 7)),
            2LL * v33)) )
    {
      if ( v47 && *(_DWORD *)(v47 + 16) == *(_DWORD *)(v17 + 16) )
      {
        v27 = *(_QWORD *)(v11 + 8);
        v28 = v27 + *(unsigned __int16 *)(v27 + 20);
        a9 = v28;
      }
      else
      {
        if ( *v20 )
        {
          CcUnpinData(*v20);
          *v20 = 0LL;
        }
        NtfsReadFileRecord(
          a1,
          *(_QWORD *)(a2 + 96),
          a2,
          (int *)(v17 + 16),
          *(_DWORD **)(v11 + 80),
          v20,
          (PVOID *)&v48,
          &a9);
        v27 = v48;
        Buffer = ConstantNameA.Buffer;
        v28 = a9;
        *(_QWORD *)(v11 + 8) = v48;
      }
      v29 = 0;
      while ( 1 )
      {
        v13 = a2;
        if ( v28 < v27 || v28 >= v27 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 352LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219035, (_DWORD)a4, a2 + 8, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003579BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219035LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 219035LL);
        }
        if ( *(_DWORD *)v28 == -1 )
        {
LABEL_64:
          if ( !v29 )
          {
            v40 = v13 + 8;
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219201, (_DWORD)a4, v13 + 8, v13, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600035841LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219201LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v40, a2, 219201LL);
          }
          v20 = (PVOID *)(v11 + 16);
          v14 = a4;
          v17 += *(unsigned __int16 *)(v17 + 4);
          v16 = v46;
          goto LABEL_5;
        }
        if ( !*(_DWORD *)(v28 + 4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219057, (_DWORD)a4, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x54000357B1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219057LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219057LL);
        }
        if ( *(_WORD *)(v17 + 24) == *(_WORD *)(v28 + 14) )
        {
          if ( *(_DWORD *)v17 != *(_DWORD *)v28 )
            goto LABEL_64;
          if ( a4 )
          {
            v30 = 2 * *(unsigned __int8 *)(v28 + 9);
            if ( v30 != ConstantNameA.Length )
              goto LABEL_64;
            v31 = memcmp((const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), Buffer, v30);
            v13 = a2;
            if ( v31 )
              goto LABEL_64;
          }
          *(_QWORD *)v11 = v28;
          v29 = 1;
          if ( v10 )
          {
            if ( v44 )
              *(_QWORD *)(v11 + 32) = v17 + *(unsigned __int16 *)(v17 + 4);
            return 0;
          }
          if ( !Buf2 )
            goto LABEL_39;
          if ( !*(_BYTE *)(v28 + 8)
            && *(_DWORD *)(v28 + 16) == (_DWORD)Size
            && !memcmp((const void *)(v28 + *(unsigned __int16 *)(v28 + 20)), Buf2, (unsigned int)Size) )
          {
            v13 = a2;
LABEL_39:
            if ( !*(_BYTE *)(v28 + 8)
              && *(_DWORD *)(v28 + 16) + (unsigned int)*(unsigned __int16 *)(v28 + 20) > *(_DWORD *)(v28 + 4) )
            {
              v39 = v13 + 8;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219171, (_DWORD)a4, v13 + 8, v13, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x5500035823LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219171LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v39, a2, 219171LL);
            }
            return 1;
          }
        }
        v28 += *(unsigned int *)(v28 + 4);
        a9 = v28;
      }
    }
    goto LABEL_51;
  }
  CcUnpinData(v19);
  *v20 = 0LL;
  if ( !a3 )
    return 0;
  NtfsReadFileRecord(
    a1,
    *(_QWORD *)(a2 + 96),
    a2,
    (int *)(a2 + 8),
    *(_DWORD **)(v11 + 80),
    (PVOID *)(v11 + 16),
    (PVOID *)(v11 + 8),
    (_QWORD *)v11);
  NtfsFindInFileRecord(a1, a2, *(unsigned int **)v11, (unsigned __int64 *)v11, a3, v14, a6, Buf2, Size, 0LL);
  return 0;
}

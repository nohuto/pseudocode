/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00D97C0
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002D444 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CAA60 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D1780 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D1C48 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D1EF0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsNameIsStillPresent @ 0x1C00D2FB0 (NtfsNameIsStillPresent.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D40F0 (NtfsUpdateNormalizedName.c)
 *     NtfsWalkUpTree @ 0x1C00D9FF0 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FCC98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00FD5B4 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00FE08C (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00FE48C (NtfsRemoveLink.c)
 *     NtfsDeleteAllocationInternal @ 0x1C010AA10 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0112924 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsReadUsnWorker @ 0x1C011A590 (NtfsReadUsnWorker.c)
 *     NtfsUpdateFileNameInParent @ 0x1C011ECA0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01446E4 (NtfsIsSparseStreamRemaining.c)
 *     NtfsIsFileDeleteable @ 0x1C014DCF4 (NtfsIsFileDeleteable.c)
 *     NtfsFlushFcbFileRecords @ 0x1C015045C (NtfsFlushFcbFileRecords.c)
 *     NtfsRemoveDataAttributes @ 0x1C01513B4 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryStreamsInfo @ 0x1C0152A64 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C01589D4 (NtfsLookupPrimaryLink.c)
 *     SplitFileRecord @ 0x1C0171F98 (SplitFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C0176984 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178094 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017D838 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018166C (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     NtfsScanMftBitmap @ 0x1C01A23B8 (NtfsScanMftBitmap.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A3178 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EC464 (MoveAttributeToOwnRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F073C (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F12BC (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F414C (NtfsScanFileMetadataUsage.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0211BE8 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C0219E00 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C0225660 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0237318 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0246EF8 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C02580F8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C0277768 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C02826B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0033670 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00DD3B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DD560 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C0152370 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        PCUNICODE_STRING ConstantNameB,
        _QWORD *a5,
        char a6,
        void *Source1,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  char v10; // r12
  PCUNICODE_STRING v13; // rbp
  const WCHAR *v16; // r8
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  void *v19; // rcx
  int v20; // r9d
  void **v21; // r15
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  WCHAR *v27; // rcx
  void *v28; // rcx
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // rdi
  char v31; // r15
  int v33; // eax
  unsigned __int16 v34; // dx
  int v35; // ebx
  int v36; // eax
  PCUNICODE_STRING ConstantNameBa; // [rsp+28h] [rbp-90h]
  char v38; // [rsp+50h] [rbp-68h]
  int v39; // [rsp+54h] [rbp-64h]
  const WCHAR *v40; // [rsp+58h] [rbp-60h]
  __int64 v41; // [rsp+60h] [rbp-58h] BYREF
  __int64 v42; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING Buf2; // [rsp+70h] [rbp-48h] BYREF
  __int64 v46; // [rsp+100h] [rbp+48h]

  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v13 = ConstantNameB;
  v38 = 0;
  v16 = *(const WCHAR **)(v9 + 784);
  v17 = *(_QWORD *)(a9 + 32);
  v39 = *(_DWORD *)(v9 + 780);
  v18 = *(_QWORD *)(a9 + 64);
  v40 = v16;
  if ( v17 >= v18 && !*(_BYTE *)(a9 + 24) )
  {
    v35 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218654, (_DWORD)ConstantNameB, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x520003561ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218654LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v35, a2, 218654LL);
  }
  v19 = *(void **)(a9 + 16);
  v20 = 0;
  v21 = (void **)(a9 + 16);
  v46 = 0LL;
  if ( v19 )
  {
    if ( *(_BYTE *)(a9 + 24) )
    {
      *(_BYTE *)(a9 + 24) = 0;
      if ( v17 >= v18 )
      {
        CcUnpinData(v19);
        *v21 = 0LL;
        if ( a3 )
        {
          NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), a9 + 16, a9 + 8, a9);
          NtfsFindInFileRecord(a1, a2, *(_QWORD *)a9, a9, a3, v13, a6, Source1, Size, 0LL);
        }
        return 0;
      }
    }
    else
    {
      v46 = v17;
      v17 += *(unsigned __int16 *)(v17 + 4);
    }
  }
  while ( 1 )
  {
LABEL_5:
    v22 = *(_QWORD *)(a9 + 64);
    v42 = 0LL;
    v23 = 0LL;
    Buf2 = 0LL;
    if ( v17 >= v22 )
    {
      v17 = *(_QWORD *)(a9 + 32);
      v10 = 1;
      v38 = 1;
    }
    else
    {
      v24 = *(_QWORD *)(a9 + 56);
      if ( v17 < v24 || v17 >= v24 + (unsigned int)(v22 - v24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218760, 0, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035688LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218760LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218760LL);
      }
      v25 = *(unsigned __int16 *)(v17 + 4);
      if ( !(_WORD)v25 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218769, 0, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300035691LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218769LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218769LL);
      }
      v23 = v17 + v25;
    }
    *(_QWORD *)(a9 + 32) = v17;
    if ( a3 && !v10 && a3 != *(_DWORD *)v17 )
    {
      if ( a3 > *(_DWORD *)v17 )
        goto LABEL_14;
      v10 = 1;
    }
    v26 = 2 * *(unsigned __int8 *)(v17 + 6);
    Buf2.MaximumLength = v26;
    Buf2.Length = v26;
    v27 = (WCHAR *)(v17 + *(unsigned __int8 *)(v17 + 7));
    Buf2.Buffer = v27;
    if ( v13 && !v10 )
    {
      if ( a6 )
      {
        if ( FsRtlAreNamesEqual(&Buf2, v13, a6, v16) )
          goto LABEL_17;
      }
      else if ( v26 == v13->Length && !memcmp(v27, v13->Buffer, v26) )
      {
        goto LABEL_17;
      }
      LOBYTE(ConstantNameBa) = 1;
      v33 = NtfsCollateNames((_DWORD)v40, v39, (_DWORD)v13, (unsigned int)&Buf2, 1, ConstantNameBa);
      if ( v33 != -1 )
      {
        if ( v33 )
          goto LABEL_42;
        LOBYTE(ConstantNameBa) = 0;
        if ( (unsigned int)NtfsCollateNames((_DWORD)v40, v39, (_DWORD)v13, (unsigned int)&Buf2, 1, ConstantNameBa) != -1 )
          goto LABEL_42;
      }
      v10 = 1;
    }
LABEL_17:
    if ( !a5
      || v10
      || *(_QWORD *)(v17 + 8) <= *a5
      && (v23 >= *(_QWORD *)(a9 + 64)
       || *(_QWORD *)(v23 + 8) > *a5
       || *(_DWORD *)v23 != *(_DWORD *)v17
       || *(_BYTE *)(v23 + 6) != *(_BYTE *)(v17 + 6)
       || memcmp(
            (const void *)(v23 + *(unsigned __int8 *)(v23 + 7)),
            (const void *)(v17 + *(unsigned __int8 *)(v17 + 7)),
            2LL * *(unsigned __int8 *)(v17 + 6))) )
    {
      break;
    }
LABEL_42:
    v16 = v40;
    v20 = 0;
LABEL_14:
    v17 = v23;
  }
  if ( v46 && *(_DWORD *)(v46 + 16) == *(_DWORD *)(v17 + 16) )
  {
    v29 = *(_QWORD *)(a9 + 8);
    v30 = v29 + *(unsigned __int16 *)(v29 + 20);
  }
  else
  {
    v28 = *v21;
    v41 = 0LL;
    if ( v28 )
    {
      CcUnpinData(v28);
      *v21 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), (__int64)v21, (__int64)&v41, (__int64)&v42);
    v29 = v41;
    v30 = v42;
    *(_QWORD *)(a9 + 8) = v41;
  }
  v31 = 0;
  while ( 2 )
  {
    if ( v30 < v29 || v30 >= v29 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218941, v20, a2 + 8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003573DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218941LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218941LL);
    }
    if ( *(_DWORD *)v30 == -1 )
    {
LABEL_45:
      if ( !v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219107, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x56000357E3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219107LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219107LL);
      }
      v21 = (void **)(a9 + 16);
      v13 = ConstantNameB;
      v17 += *(unsigned __int16 *)(v17 + 4);
      v16 = v40;
      v20 = 0;
      goto LABEL_5;
    }
    if ( !*(_DWORD *)(v30 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218963, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x5400035753LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218963LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218963LL);
    }
    if ( *(_WORD *)(v17 + 24) != *(_WORD *)(v30 + 14) )
    {
LABEL_28:
      v30 += *(unsigned int *)(v30 + 4);
      continue;
    }
    break;
  }
  if ( *(_DWORD *)v17 != *(_DWORD *)v30 )
    goto LABEL_45;
  if ( ConstantNameB )
  {
    v34 = 2 * *(unsigned __int8 *)(v30 + 9);
    if ( v34 != Buf2.Length || memcmp((const void *)(v30 + *(unsigned __int16 *)(v30 + 10)), Buf2.Buffer, v34) )
      goto LABEL_45;
  }
  *(_QWORD *)a9 = v30;
  v31 = 1;
  if ( !v10 )
  {
    if ( !Source1
      || !*(_BYTE *)(v30 + 8)
      && *(_DWORD *)(v30 + 16) == (_DWORD)Size
      && (v36 = memcmp((const void *)(v30 + *(unsigned __int16 *)(v30 + 20)), Source1, (unsigned int)Size)) == 0 )
    {
      if ( !*(_BYTE *)(v30 + 8)
        && *(_DWORD *)(v30 + 16) + (unsigned int)*(unsigned __int16 *)(v30 + 20) > *(_DWORD *)(v30 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219077, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x55000357C5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219077LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219077LL);
      }
      return 1;
    }
    goto LABEL_28;
  }
  if ( v38 )
    *(_QWORD *)(a9 + 32) = v17 + *(unsigned __int16 *)(v17 + 4);
  return 0;
}

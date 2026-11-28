/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00D9C30
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002DFA4 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CA510 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D10EC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D15B4 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D185C (NtfsQueryAlternateNameInfo.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C00FBBF0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsReadUsnWorker @ 0x1C0103860 (NtfsReadUsnWorker.c)
 *     NtfsUpdateFileNameInParent @ 0x1C0108690 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C012DA98 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0131834 (NtfsRenameLinkInDir.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0139DA4 (NtfsDeleteAllocationInternal.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C01471E4 (NtfsRemoveLinkViaFlags.c)
 *     NtfsIsFileDeleteable @ 0x1C014D648 (NtfsIsFileDeleteable.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01510C8 (NtfsFlushFcbFileRecords.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152024 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryStreamsInfo @ 0x1C01536D4 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C0159684 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C015C278 (NtfsNameIsStillPresent.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0166998 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     SplitFileRecord @ 0x1C01757A8 (SplitFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C017A194 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018D1B0 (NtfsInitializeUpcaseInfo.c)
 *     NtfsScanMftBitmap @ 0x1C01A1158 (NtfsScanMftBitmap.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1F18 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     MoveAttributeToOwnRecord @ 0x1C01ECDF4 (MoveAttributeToOwnRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F104C (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F1BCC (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01F414C (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F4A5C (NtfsScanFileMetadataUsage.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C02124E8 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C021A700 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C0225F10 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0237B68 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0258788 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B9F8 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C0277CC0 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C0282C14 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00DD970 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DDB20 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C0152FE0 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218615, (_DWORD)ConstantNameB, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x52000355F7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218615LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v35, a2, 218615LL);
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218721, 0, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035661LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218721LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218721LL);
      }
      v25 = *(unsigned __int16 *)(v17 + 4);
      if ( !(_WORD)v25 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218730, 0, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x530003566ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218730LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218730LL);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218902, v20, a2 + 8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035716LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218902LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218902LL);
    }
    if ( *(_DWORD *)v30 == -1 )
    {
LABEL_45:
      if ( !v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219068, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x56000357BCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219068LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219068LL);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218924, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x540003572CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218924LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218924LL);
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219038, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x550003579ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219038LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219038LL);
      }
      return 1;
    }
    goto LABEL_28;
  }
  if ( v38 )
    *(_QWORD *)(a9 + 32) = v17 + *(unsigned __int16 *)(v17 + 4);
  return 0;
}

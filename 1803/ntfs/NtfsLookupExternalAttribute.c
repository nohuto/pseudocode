/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00AD004
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0029CB8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsRenameLinkInDir @ 0x1C00AA304 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00AB238 (NtfsMoveLinkToNewDir.c)
 *     NtfsNameIsStillPresent @ 0x1C00ACDD4 (NtfsNameIsStillPresent.c)
 *     NtfsLookupPrimaryLink @ 0x1C00AD604 (NtfsLookupPrimaryLink.c)
 *     NtfsQueryStreamsInfo @ 0x1C00AFBD4 (NtfsQueryStreamsInfo.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     NtfsIsFileDeleteable @ 0x1C00BAB20 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     NtfsReadUsnWorker @ 0x1C00CE390 (NtfsReadUsnWorker.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00E70D0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00F088C (NtfsFlushFcbFileRecords.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0133CE0 (SplitFileRecord.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsQueryLinksInfo @ 0x1C0139C98 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtfsScanMftBitmap @ 0x1C015B6F8 (NtfsScanMftBitmap.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C019B534 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C019DDD8 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01B8334 (NtfsQueryAlternateNameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01BBAA4 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C01C3860 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01C76C0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01CE8C0 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01DB048 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F9B00 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C0217064 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C02221B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C00AD4DC (NtfsCollateNames.c)
 *     NtfsReadFileRecord @ 0x1C00D7070 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D7220 (NtfsFindInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        BOOLEAN IgnoreCase,
        void *Buf2,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  const UNICODE_STRING *v10; // r10
  char v13; // dl
  const WCHAR *v15; // r11
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rax
  PVOID *v18; // r12
  void *v19; // rcx
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // ax
  WCHAR *v25; // r9
  PWCH v26; // rdx
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // rsi
  char v29; // r13
  unsigned __int16 v31; // ax
  unsigned __int8 v32; // al
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // r14
  __int64 v37; // r14
  PCUNICODE_STRING ConstantNameB; // [rsp+30h] [rbp-61h]
  char v39; // [rsp+58h] [rbp-39h]
  int v40; // [rsp+5Ch] [rbp-35h]
  const WCHAR *v41; // [rsp+60h] [rbp-31h]
  __int64 v42; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 v43; // [rsp+70h] [rbp-21h]
  __int64 v44; // [rsp+78h] [rbp-19h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+80h] [rbp-11h] BYREF
  char v46; // [rsp+D8h] [rbp+47h]
  int v47; // [rsp+E8h] [rbp+57h]
  PWCH Buffer; // [rsp+118h] [rbp+87h]

  v47 = a3;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = a4;
  v39 = 0;
  v13 = 0;
  v15 = *(const WCHAR **)(v9 + 768);
  v16 = *(_QWORD *)(a9 + 32);
  v40 = *(_DWORD *)(v9 + 764);
  v17 = *(_QWORD *)(a9 + 64);
  v41 = v15;
  v46 = 0;
  if ( v16 >= v17 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217443, 0, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5200035163LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217443LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217443LL);
  }
  v18 = (PVOID *)(a9 + 16);
  v43 = 0LL;
  v19 = *(void **)(a9 + 16);
  v20 = 0LL;
  if ( v19 )
  {
    if ( *(_BYTE *)(a9 + 24) )
    {
      *(_BYTE *)(a9 + 24) = 0;
      if ( v16 >= v17 )
      {
        CcUnpinData(v19);
        *v18 = 0LL;
        if ( v47 )
        {
          NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), a9 + 16, a9 + 8, a9);
          NtfsFindInFileRecord(a1, a2, *(_QWORD *)a9, a9, v47, a4, IgnoreCase, Buf2, Size, 0LL);
        }
        return 0;
      }
    }
    else
    {
      v20 = v16;
      v43 = v16;
      v16 += *(unsigned __int16 *)(v16 + 4);
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v21 = *(_QWORD *)(a9 + 64);
      v22 = 0LL;
      if ( v16 >= v21 )
      {
        v16 = *(_QWORD *)(a9 + 32);
        v13 = 1;
        v46 = 1;
        v39 = 1;
      }
      else
      {
        v23 = *(_QWORD *)(a9 + 56);
        if ( v16 < v23 || v16 >= v23 + (unsigned int)(v21 - v23) )
        {
          v37 = a2 + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217549, 0, v37, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000351CDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217549LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v37, 0, 217549LL);
        }
        v24 = *(_WORD *)(v16 + 4);
        if ( !v24 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217558, 0, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x53000351D6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217558LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217558LL);
        }
        v22 = v16 + v24;
      }
      *(_QWORD *)(a9 + 32) = v16;
      if ( !a3 || v13 || a3 == *(_DWORD *)v16 )
        break;
      if ( a3 <= *(_DWORD *)v16 )
      {
        v13 = 1;
        v46 = 1;
        break;
      }
      v16 = v22;
    }
    ConstantNameA.MaximumLength = 2 * *(unsigned __int8 *)(v16 + 6);
    ConstantNameA.Length = ConstantNameA.MaximumLength;
    v25 = (WCHAR *)(v16 + *(unsigned __int8 *)(v16 + 7));
    Buffer = v25;
    ConstantNameA.Buffer = v25;
    if ( v10 && !v13 )
    {
      if ( IgnoreCase )
      {
        LOBYTE(v33) = FsRtlAreNamesEqual(&ConstantNameA, v10, IgnoreCase, v15);
        Buffer = ConstantNameA.Buffer;
        v33 = (unsigned __int8)v33;
      }
      else
      {
        if ( ConstantNameA.MaximumLength == v10->Length && !memcmp(v25, v10->Buffer, ConstantNameA.MaximumLength) )
        {
LABEL_19:
          v13 = v46;
          goto LABEL_21;
        }
        v33 = 0;
      }
      if ( v33 )
        goto LABEL_19;
      LOBYTE(ConstantNameB) = 1;
      v34 = NtfsCollateNames((_DWORD)v41, v40, (_DWORD)a4, (unsigned int)&ConstantNameA, 1, ConstantNameB);
      if ( v34 != -1 )
      {
        if ( v34 )
          goto LABEL_56;
        LOBYTE(ConstantNameB) = 0;
        v35 = NtfsCollateNames((_DWORD)v41, v40, (_DWORD)a4, (unsigned int)&ConstantNameA, 1, ConstantNameB);
        if ( v35 != -1 )
          goto LABEL_56;
      }
      v13 = 1;
      v46 = 1;
    }
LABEL_21:
    if ( !a5 || v13 )
      break;
    if ( *(_QWORD *)(v16 + 8) <= *a5 )
    {
      if ( v22 >= *(_QWORD *)(a9 + 64) )
        break;
      if ( *(_QWORD *)(v22 + 8) > *a5 )
        break;
      if ( *(_DWORD *)v22 != *(_DWORD *)v16 )
        break;
      v32 = *(_BYTE *)(v16 + 6);
      if ( *(_BYTE *)(v22 + 6) != v32
        || memcmp(
             (const void *)(v22 + *(unsigned __int8 *)(v22 + 7)),
             (const void *)(v16 + *(unsigned __int8 *)(v16 + 7)),
             2LL * v32) )
      {
        break;
      }
LABEL_56:
      v13 = v46;
    }
    v10 = a4;
    v16 = v22;
LABEL_58:
    a3 = v47;
    v15 = v41;
  }
  if ( v20 && *(_DWORD *)(v20 + 16) == *(_DWORD *)(v16 + 16) )
  {
    v27 = *(_QWORD *)(a9 + 8);
    v26 = Buffer;
    v28 = v27 + *(unsigned __int16 *)(v27 + 20);
    v42 = v28;
  }
  else
  {
    if ( *v18 )
    {
      CcUnpinData(*v18);
      *v18 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), (__int64)v18, (__int64)&v44, (__int64)&v42);
    v26 = ConstantNameA.Buffer;
    v27 = v44;
    v28 = v42;
    Buffer = ConstantNameA.Buffer;
    *(_QWORD *)(a9 + 8) = v44;
  }
  v29 = 0;
  while ( 2 )
  {
    if ( v28 < v27 || v28 >= v27 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL) )
    {
      v36 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217730, 0, v36, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035282LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217730LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v36, 0, 217730LL);
    }
    if ( *(_DWORD *)v28 == -1 )
    {
LABEL_42:
      v10 = a4;
LABEL_43:
      if ( !v29 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217896, 0, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600035328LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217896LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217896LL);
      }
      v18 = (PVOID *)(a9 + 16);
      v13 = v46;
      v16 += *(unsigned __int16 *)(v16 + 4);
      v20 = v43;
      goto LABEL_58;
    }
    if ( !*(_DWORD *)(v28 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217752, 0, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x5400035298LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217752LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217752LL);
    }
    if ( *(_WORD *)(v16 + 24) != *(_WORD *)(v28 + 14) )
    {
LABEL_32:
      v26 = Buffer;
      v28 += *(unsigned int *)(v28 + 4);
      v42 = v28;
      continue;
    }
    break;
  }
  v10 = a4;
  if ( *(_DWORD *)v16 != *(_DWORD *)v28 )
    goto LABEL_43;
  if ( a4 )
  {
    v31 = 2 * *(unsigned __int8 *)(v28 + 9);
    if ( v31 != ConstantNameA.Length )
      goto LABEL_43;
    if ( memcmp((const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), v26, v31) )
      goto LABEL_42;
  }
  v29 = 1;
  *(_QWORD *)a9 = v28;
  if ( !v46 )
  {
    if ( !Buf2
      || !*(_BYTE *)(v28 + 8)
      && *(_DWORD *)(v28 + 16) == (_DWORD)Size
      && !memcmp((const void *)(v28 + *(unsigned __int16 *)(v28 + 20)), Buf2, (unsigned int)Size) )
    {
      if ( !*(_BYTE *)(v28 + 8)
        && *(_DWORD *)(v28 + 16) + (unsigned int)*(unsigned __int16 *)(v28 + 20) > *(_DWORD *)(v28 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217866, 0, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x550003530ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217866LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217866LL);
      }
      return 1;
    }
    goto LABEL_32;
  }
  if ( v39 )
    *(_QWORD *)(a9 + 32) = v16 + *(unsigned __int16 *)(v16 + 4);
  return 0;
}

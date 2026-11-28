/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C010A610
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002C880 (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C00587EC (TxfClearTxfDataAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C00F79F4 (NtfsReplaceFileEas.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00FE08C (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00FE48C (NtfsRemoveLink.c)
 *     NtfsModifySecurity @ 0x1C0102A64 (NtfsModifySecurity.c)
 *     PushIndexRoot @ 0x1C010648C (PushIndexRoot.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationInternal @ 0x1C010AA10 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0112924 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsRemoveDataAttributes @ 0x1C01513B4 (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015D460 (NtfsDeleteObjectIdInternal.c)
 *     NtfsResizeCorruptLog @ 0x1C0176840 (NtfsResizeCorruptLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018166C (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeSecurity @ 0x1C018DA94 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018DEB4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A3178 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0290 (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C01F073C (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F12BC (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0241D20 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C0249BBC (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C330 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C0272FA4 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027C458 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C0281550 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02826B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C0008094 (NtfsConditionallyUpdateQuota.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_DLiD @ 0x1C0042B48 (WPP_SF_DLiD.c)
 *     WPP_SF_DLiLL @ 0x1C0042BBC (WPP_SF_DLiLL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0107AE4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsDeallocateMftRecord @ 0x1C012E058 (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01787D4 (NtfsDeleteFromAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v5; // r12
  __int64 v8; // rax
  DWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  char v12; // cl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // rdx
  int v17; // r12d
  unsigned int v18; // ebx
  __int64 v19; // r12
  int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r14
  __int64 v25; // r15
  unsigned int v26; // r14d
  PVOID *Bcb; // [rsp+20h] [rbp-A8h]
  __int64 v28; // [rsp+30h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-58h]
  __int64 v30; // [rsp+78h] [rbp-50h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-48h] BYREF
  PVOID v32; // [rsp+D8h] [rbp+10h] BYREF
  int v33; // [rsp+E0h] [rbp+18h]
  LARGE_INTEGER v34; // [rsp+E8h] [rbp+20h] BYREF

  v33 = a3;
  v5 = a3;
  v8 = *(_QWORD *)(a2 + 96);
  v29 = v8;
  v9 = *(DWORD **)a4;
  v34.LowPart = **(_DWORD **)a4;
  v10 = *(_QWORD *)(a4 + 8);
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord(a1, a2, (_QWORD *)a4, 1, 0);
    v9 = *(DWORD **)a4;
    v10 = *(_QWORD *)(a4 + 8);
    v8 = v29;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    v30 = -*(_DWORD *)(v8 + 360);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)&v30, v5 & 1, 0);
  }
  v11 = *(_QWORD *)(a2 + 96);
  v12 = *(_BYTE *)(v11 + 492);
  if ( *(_QWORD *)(a4 + 48) )
    v13 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v13 = *(unsigned int *)(a2 + 8);
  v14 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v13 << v12;
  v15 = *(_QWORD *)(v11 + 48);
  if ( (v13 << v12) + v14 > *(_QWORD *)(v15 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, a4, *(_QWORD *)(v15 + 168) + 8LL, *(_QWORD *)(v15 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 168) + 8, *(_QWORD *)(v15 + 168), 329301LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 264), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
  LODWORD(v32) = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( *(_QWORD *)(a4 + 48) )
      v16 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v16 = *(unsigned int *)(a2 + 8);
    v17 = v10;
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v29 + 48),
                             *(_QWORD *)(a4 + 16),
                             6,
                             0LL,
                             0,
                             5,
                             (__int64)v9,
                             v9[1],
                             v16 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                             (unsigned __int16)v9 - (unsigned __int16)v10,
                             0,
                             *(_DWORD *)(v29 + 360));
  }
  else
  {
    v17 = v10;
  }
  v18 = (_DWORD)v9 - v17;
  v19 = v10 + v18;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    LODWORD(v28) = *(_DWORD *)v19;
    LODWORD(Bcb) = *(_DWORD *)(v10 + 44);
    WPP_SF_DLiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFLL,
      *(unsigned __int16 *)(v10 + 42),
      Bcb,
      *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFLL,
      v28);
  }
  v20 = *(_DWORD *)(v10 + 24) - *(_DWORD *)(v19 + 4);
  *(_DWORD *)(v10 + 24) = v20;
  if ( (*(_BYTE *)(v19 + 22) & 1) != 0 )
    --*(_WORD *)(v10 + 18);
  memmove((void *)(v10 + v18), (const void *)(v19 + *(unsigned int *)(v19 + 4)), v20 - v18);
  *(_BYTE *)(a4 + 24) = 1;
  if ( *(_QWORD *)(a4 + 48) )
    v21 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v21 = *(_QWORD *)(a2 + 8);
  if ( (_DWORD)v32 && *(_QWORD *)(a4 + 40) )
    NtfsDeleteFromAttributeList(a1, a2, a4);
  if ( (v33 & 8) != 0 && v34.LowPart == 128 )
  {
    v32 = 0LL;
    v22 = *(_QWORD *)(a2 + 96);
    v23 = *(unsigned int *)(v22 + 360);
    v34.QuadPart = (unsigned __int64)(unsigned int)v21 << *(_BYTE *)(v22 + 492);
    v24 = *(_QWORD *)(v22 + 48);
    if ( v34.QuadPart + v23 > *(_QWORD *)(v24 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329301, 0, *(_QWORD *)(v24 + 168) + 8LL, *(_QWORD *)(v24 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329301LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v24 + 168) + 8, *(_QWORD *)(v24 + 168), 329301LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v24 + 264), &v34, v23, *(_DWORD *)(a1 + 12) & 1, &v32) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329315LL);
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                             (_DWORD)v32,
                             37,
                             0LL,
                             *(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24),
                             0,
                             0LL,
                             0,
                             (unsigned __int64)(unsigned int)v21 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                             *(_DWORD *)(v10 + 24),
                             0,
                             *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v25 = *(unsigned int *)(v10 + 24);
    v26 = *(_DWORD *)(v10 + 28) - v25;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_DLiLL(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    memset((void *)(v10 + v25), 0, v26);
    if ( v32 )
      CcUnpinData(v32);
  }
  if ( (v33 & 2) != 0 && *(_DWORD *)(v10 + 24) == *(unsigned __int16 *)(v10 + 20) + 8LL )
    NtfsDeallocateMftRecord(a1, v29);
}

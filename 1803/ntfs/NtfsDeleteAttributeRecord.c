/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C00DBDC8
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0029CB8 (NtfsInitializeUpcaseInfo.c)
 *     TxfClearTxfDataAttribute @ 0x1C004FB6C (TxfClearTxfDataAttribute.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C011AB80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsResizeCorruptLog @ 0x1C0139580 (NtfsResizeCorruptLog.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C019A9E4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E6EF0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01EE588 (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C02128FC (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C0221110 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02221B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C000DA64 (NtfsConditionallyUpdateQuota.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsDeallocateMftRecord @ 0x1C00BB12C (NtfsDeallocateMftRecord.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E52F0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteFromAttributeList @ 0x1C013886C (NtfsDeleteFromAttributeList.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v8; // rax
  _DWORD *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rbx
  _QWORD v17[9]; // [rsp+70h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  int v19; // [rsp+D0h] [rbp+18h]
  __int64 v20; // [rsp+D8h] [rbp+20h]

  v4 = a4;
  v8 = *(_QWORD *)(a2 + 88);
  v20 = v8;
  v9 = *(_DWORD **)a4;
  LODWORD(Bcb) = **(_DWORD **)a4;
  v10 = *(_QWORD *)(a4 + 8);
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    LOBYTE(a4) = 1;
    NtfsDeleteAllocationFromRecord(a1, a2, v4, a4, 0);
    v9 = *(_DWORD **)v4;
    v10 = *(_QWORD *)(v4 + 8);
    v8 = v20;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    v17[0] = -*(_DWORD *)(v8 + 352);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)v17, a3 & 1, 0);
  }
  if ( *(_QWORD *)(v4 + 48) )
    v11 = *(unsigned int *)(*(_QWORD *)(v4 + 32) + 16LL);
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
    v11 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
    *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL),
    v4 + 16);
  v19 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 48) )
      v12 = *(unsigned int *)(*(_QWORD *)(v4 + 32) + 16LL);
    else
      v12 = *(unsigned int *)(a2 + 8);
    *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v20 + 48),
                                    *(void **)(v4 + 16),
                                    6,
                                    0LL,
                                    0,
                                    5,
                                    (__int64 *)v9,
                                    v9[1],
                                    v12 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                                    (unsigned __int16)v9 - (unsigned __int16)v10,
                                    0,
                                    *(_DWORD *)(v20 + 352));
  }
  v13 = (_DWORD)v9 - v10;
  v14 = v10 + v13;
  v15 = *(_DWORD *)(v10 + 24) - *(_DWORD *)(v14 + 4);
  *(_DWORD *)(v10 + 24) = v15;
  if ( (*(_BYTE *)(v14 + 22) & 1) != 0 )
    --*(_WORD *)(v10 + 18);
  memmove((void *)v14, (const void *)(v14 + *(unsigned int *)(v14 + 4)), v15 - v13);
  *(_BYTE *)(v4 + 24) = 1;
  if ( *(_QWORD *)(v4 + 48) )
    v16 = *(_QWORD *)(*(_QWORD *)(v4 + 32) + 16LL);
  else
    v16 = *(_QWORD *)(a2 + 8);
  if ( v19 && *(_QWORD *)(v4 + 40) )
    NtfsDeleteFromAttributeList(a1, a2, v4);
  if ( (a3 & 8) != 0 && (_DWORD)Bcb == 128 )
  {
    Bcb = 0LL;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
      (unsigned __int64)(unsigned int)v16 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL),
      &Bcb);
    *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
                                    Bcb,
                                    37,
                                    0LL,
                                    *(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24),
                                    0,
                                    0LL,
                                    0,
                                    (unsigned __int64)(unsigned int)v16 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                                    *(_DWORD *)(v10 + 24),
                                    0,
                                    *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    memset(
      (void *)(v10 + *(unsigned int *)(v10 + 24)),
      0,
      (unsigned int)(*(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24)));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  if ( (a3 & 2) != 0 && *(_DWORD *)(v10 + 24) == *(unsigned __int16 *)(v10 + 20) + 8LL )
    NtfsDeallocateMftRecord(a1, v20, v16);
}

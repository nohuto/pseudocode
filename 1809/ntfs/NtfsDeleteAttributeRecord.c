/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C01161AC
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002D204 (NtfsInitializeUpcaseInfo.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053E58 (TxfClearTxfDataAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C00F4678 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     NtfsResizeCorruptLog @ 0x1C01490DC (NtfsResizeCorruptLog.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C0151470 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeStorageReserve @ 0x1C0175AA8 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C020BC44 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C02138DC (NtfsRepairDeleteAttribute.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C021E910 (NtfsUpdateStorageReserveAreaTable.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C024A598 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C024B6F0 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C001CB50 (NtfsConditionallyUpdateQuota.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_DLiD @ 0x1C003EC5C (WPP_SF_DLiD.c)
 *     WPP_SF_DLiLL @ 0x1C003ECD0 (WPP_SF_DLiLL.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C01088DC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0148C54 (NtfsDeleteFromAttributeList.c)
 */

void __fastcall NtfsDeleteAttributeRecord(_QWORD *a1, __int64 a2, int a3, int **a4)
{
  char v5; // r15
  __int64 v8; // rax
  int *v9; // rbx
  int *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // r15d
  unsigned int v14; // ebx
  __int64 v15; // r15
  int v16; // ecx
  __int64 v17; // rbx
  __int64 v18; // r14
  unsigned int v19; // esi
  char v20[8]; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+30h] [rbp-88h]
  __int64 v22; // [rsp+70h] [rbp-48h]
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  int v24; // [rsp+D0h] [rbp+18h]
  int v25; // [rsp+D8h] [rbp+20h]

  v24 = a3;
  v5 = a3;
  v8 = *(_QWORD *)(a2 + 96);
  v22 = v8;
  v9 = *a4;
  v25 = **a4;
  v10 = a4[1];
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord(a1, a2, a4, 1, 0);
    v9 = *a4;
    v10 = a4[1];
    v8 = v22;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    Bcb = (PVOID)-*(_DWORD *)(v8 + 352);
    NtfsConditionallyUpdateQuota((__int64)a1, a2, (__int64)&Bcb, v5 & 1, 0);
  }
  if ( a4[6] )
    v11 = (unsigned int)a4[4][4];
  else
    v11 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
    v11 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 484LL),
    *(unsigned int *)(*(_QWORD *)(a2 + 96) + 352LL),
    a4 + 2);
  LODWORD(Bcb) = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( a4[6] )
      v12 = (unsigned int)a4[4][4];
    else
      v12 = *(unsigned int *)(a2 + 8);
    v13 = (int)v10;
    *((LARGE_INTEGER *)v10 + 1) = NtfsWriteLog(
                                    (__int64)a1,
                                    *(_QWORD *)(v22 + 48),
                                    a4[2],
                                    6,
                                    0LL,
                                    0,
                                    5,
                                    (__int64 *)v9,
                                    v9[1],
                                    v12 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 484LL),
                                    (unsigned __int16)v9 - (unsigned __int16)v10,
                                    0,
                                    *(_DWORD *)(v22 + 352));
  }
  else
  {
    v13 = (int)v10;
  }
  v14 = (_DWORD)v9 - v13;
  v15 = (__int64)v10 + v14;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    LODWORD(v21) = *(_DWORD *)v15;
    *(_DWORD *)v20 = v10[11];
    WPP_SF_DLiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      *((_QWORD *)v10 + 4) & 0xFFFFFFFFFFFFLL,
      *((unsigned __int16 *)v10 + 21),
      *(_QWORD *)v20,
      *((_QWORD *)v10 + 4) & 0xFFFFFFFFFFFFLL,
      v21);
  }
  v16 = v10[6] - *(_DWORD *)(v15 + 4);
  v10[6] = v16;
  if ( (*(_BYTE *)(v15 + 22) & 1) != 0 )
    --*((_WORD *)v10 + 9);
  memmove((char *)v10 + v14, (const void *)(v15 + *(unsigned int *)(v15 + 4)), v16 - v14);
  *((_BYTE *)a4 + 24) = 1;
  if ( a4[6] )
    v17 = *((_QWORD *)a4[4] + 2);
  else
    v17 = *(_QWORD *)(a2 + 8);
  if ( (_DWORD)Bcb && a4[5] )
    NtfsDeleteFromAttributeList(a1, a2, a4);
  if ( (v24 & 8) != 0 && v25 == 128 )
  {
    Bcb = 0LL;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
      (unsigned __int64)(unsigned int)v17 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 484LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 96) + 352LL),
      &Bcb);
    *((LARGE_INTEGER *)v10 + 1) = NtfsWriteLog(
                                    (__int64)a1,
                                    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                                    Bcb,
                                    37,
                                    0LL,
                                    v10[7] - v10[6],
                                    0,
                                    0LL,
                                    0,
                                    (unsigned __int64)(unsigned int)v17 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 484LL),
                                    v10[6],
                                    0,
                                    *(_DWORD *)(*(_QWORD *)(a2 + 96) + 352LL));
    v18 = (unsigned int)v10[6];
    v19 = v10[7] - v18;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_DLiLL(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    memset((char *)v10 + v18, 0, v19);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  if ( (v24 & 2) != 0 && v10[6] == *((unsigned __int16 *)v10 + 10) + 8LL )
    NtfsDeallocateMftRecord((__int64)a1, v22, v17);
}

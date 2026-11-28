/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C00D8E6C
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002703C (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053994 (TxfClearTxfDataAttribute.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C00D6C94 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C00D7670 (NtfsReplaceFileEas.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0100160 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsModifySecurity @ 0x1C0103930 (NtfsModifySecurity.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     PushIndexRoot @ 0x1C011BD84 (PushIndexRoot.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsMergeFileRecords2 @ 0x1C0135FD8 (NtfsMergeFileRecords2.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014813C (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014A18C (NtfsDeleteObjectIdInternal.c)
 *     NtfsResizeCorruptLog @ 0x1C01595C8 (NtfsResizeCorruptLog.c)
 *     NtfsUpgradeSecurity @ 0x1C0165D54 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0166170 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0175740 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeStorageReserve @ 0x1C017D128 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C8A80 (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C01CB368 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02180E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C021FB64 (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C02474B0 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C0250850 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C02559A8 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0256AF0 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C000D03C (NtfsConditionallyUpdateQuota.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_DLiD @ 0x1C00404C0 (WPP_SF_DLiD.c)
 *     WPP_SF_DLiLL @ 0x1C0040534 (WPP_SF_DLiLL.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsDeallocateMftRecord @ 0x1C00EC2A0 (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011BA70 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01471F0 (NtfsDeleteFromAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, int a3, PVOID *a4)
{
  char v5; // r12
  __int64 v8; // rax
  int *v9; // rbx
  int *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rdx
  int v16; // r12d
  unsigned int v17; // ebx
  __int64 v18; // r12
  int v19; // ecx
  __int64 v20; // rbx
  char v21; // r12
  __int64 v22; // r15
  unsigned int v23; // esi
  PVOID *Bcb; // [rsp+20h] [rbp-A8h]
  __int64 v25; // [rsp+30h] [rbp-98h]
  int v26[2]; // [rsp+70h] [rbp-58h]
  __int64 v27; // [rsp+78h] [rbp-50h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-48h] BYREF
  PVOID v29; // [rsp+D8h] [rbp+10h] BYREF
  int v30; // [rsp+E0h] [rbp+18h]
  int v31; // [rsp+E8h] [rbp+20h]

  v30 = a3;
  v5 = a3;
  v8 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v26 = v8;
  v9 = (int *)*a4;
  v31 = *(_DWORD *)*a4;
  v10 = (int *)a4[1];
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord(a1, 0);
    v9 = (int *)*a4;
    v10 = (int *)a4[1];
    v8 = *(_QWORD *)v26;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    v27 = -*(_DWORD *)(v8 + 360);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)&v27, v5 & 1, 0);
  }
  v11 = *(_QWORD *)(a2 + 96);
  if ( a4[6] )
    v12 = *((unsigned int *)a4[4] + 4);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v12 << *(_BYTE *)(v11 + 492);
  v14 = *(_QWORD *)(v11 + 48);
  if ( FileOffset.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329059,
      (_DWORD)a4,
      *(_QWORD *)(v14 + 168) + 8LL,
      *(_QWORD *)(v14 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050563LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329059LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v14 + 168) + 8, *(_QWORD *)(v14 + 168), 329059LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v14 + 264), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, a4 + 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329073LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329073LL);
  }
  LODWORD(v29) = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( a4[6] )
      v15 = *((unsigned int *)a4[4] + 4);
    else
      v15 = *(unsigned int *)(a2 + 8);
    v16 = (int)v10;
    *((LARGE_INTEGER *)v10 + 1) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(*(_QWORD *)v26 + 48LL),
                                    a4[2],
                                    6,
                                    0LL,
                                    0,
                                    5,
                                    (__int64 *)v9,
                                    v9[1],
                                    v15 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                    (unsigned __int16)v9 - (unsigned __int16)v10,
                                    0,
                                    *(_DWORD *)(*(_QWORD *)v26 + 360LL));
  }
  else
  {
    v16 = (int)v10;
  }
  v17 = (_DWORD)v9 - v16;
  v18 = (__int64)v10 + v17;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    LODWORD(v25) = *(_DWORD *)v18;
    LODWORD(Bcb) = v10[11];
    WPP_SF_DLiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      *((_QWORD *)v10 + 4) & 0xFFFFFFFFFFFFLL,
      *((unsigned __int16 *)v10 + 21),
      Bcb,
      *((_QWORD *)v10 + 4) & 0xFFFFFFFFFFFFLL,
      v25);
  }
  v19 = v10[6] - *(_DWORD *)(v18 + 4);
  v10[6] = v19;
  if ( (*(_BYTE *)(v18 + 22) & 1) != 0 )
    --*((_WORD *)v10 + 9);
  memmove((char *)v10 + v17, (const void *)(v18 + *(unsigned int *)(v18 + 4)), v19 - v17);
  *((_BYTE *)a4 + 24) = 1;
  if ( a4[6] )
    v20 = *((_QWORD *)a4[4] + 2);
  else
    v20 = *(_QWORD *)(a2 + 8);
  if ( (_DWORD)v29 && a4[5] )
    NtfsDeleteFromAttributeList(a1, a2, a4);
  v21 = v30;
  if ( (v30 & 8) != 0 && v31 == 128 )
  {
    v29 = 0LL;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
      (unsigned __int64)(unsigned int)v20 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL),
      &v29);
    *((LARGE_INTEGER *)v10 + 1) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                                    v29,
                                    37,
                                    0LL,
                                    v10[7] - v10[6],
                                    0,
                                    0LL,
                                    0,
                                    (unsigned __int64)(unsigned int)v20 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                    v10[6],
                                    0,
                                    *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v22 = (unsigned int)v10[6];
    v23 = v10[7] - v22;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_DLiLL(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    memset((char *)v10 + v22, 0, v23);
    if ( v29 )
      CcUnpinData(v29);
  }
  if ( (v21 & 2) != 0 && v10[6] == *((unsigned __int16 *)v10 + 10) + 8LL )
    NtfsDeallocateMftRecord(a1, v26[0]);
}

/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C01515B0
 * Callers:
 *     NtfsEncryptStream @ 0x1C0049B18 (NtfsEncryptStream.c)
 *     TxfClearTxfDataAttribute @ 0x1C005865C (TxfClearTxfDataAttribute.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00C9504 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C0122BE4 (NtfsReplaceAttribute.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C012986C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsAddLink @ 0x1C014E230 (NtfsAddLink.c)
 *     NtfsCreateAttribute @ 0x1C014F68C (NtfsCreateAttribute.c)
 *     NtfsDeleteFcb @ 0x1C01501D0 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C0150D30 (NtfsDeleteScb.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 *     TxfAddLink @ 0x1C0162D5C (TxfAddLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0164058 (TxfAddTxfDataAttributeInternal.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfModifySecurity @ 0x1C0166134 (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C0166534 (TxfRemoveLink.c)
 *     NtfsGrowStandardInformation @ 0x1C01735A0 (NtfsGrowStandardInformation.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01EF06C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01EF1D4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F175C (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01F277C (NtfsRenameAttributePriv.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C02515FC (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 *     TxfChangeReparsePoint @ 0x1C0257404 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025A0E8 (TxfMoveAttrToDifferentFile.c)
 *     TxfInsertViewIsoEntry @ 0x1C0263044 (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 */

PSLIST_ENTRY __fastcall NtfsAddStructToRollbackList(__int64 a1, __int16 a2, _SLIST_ENTRY *a3, int a4)
{
  _SLIST_ENTRY *v7; // rdi
  PSLIST_ENTRY v8; // rbx
  _SLIST_ENTRY *v9; // rax
  _SLIST_ENTRY *v11; // rax
  _SLIST_ENTRY *Next; // rcx

  v7 = (_SLIST_ENTRY *)(a1 + 272);
  v8 = 0LL;
  v9 = *(_SLIST_ENTRY **)(a1 + 272);
  if ( v9 != (_SLIST_ENTRY *)(a1 + 272) )
  {
    while ( v9[1].Next != a3 )
    {
      v9 = v9->Next;
      if ( v9 == v7 )
        goto LABEL_2;
    }
    v8 = (_SLIST_ENTRY *)((char *)v9 - 8);
  }
LABEL_2:
  if ( !v8 && a4 )
  {
    ++unk_1C00ADF54;
    v8 = ExpInterlockedPopEntrySList(&NtfsRollbackStructLookasideList);
    if ( !v8 )
    {
      ++unk_1C00ADF58;
      v8 = (PSLIST_ENTRY)unk_1C00ADF70(unk_1C00ADF64, unk_1C00ADF6C, unk_1C00ADF68);
    }
    if ( !*(_DWORD *)(a1 + 24) )
      NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    memset(v8, 0, 0x70uLL);
    v11 = (_SLIST_ENTRY *)(&v8->Next + 1);
    Next = v7->Next;
    if ( *(&v7->Next->Next + 1) != v7 )
      __fastfail(3u);
    v11->Next = Next;
    v8[1].Next = v7;
    *((_QWORD *)&Next->Next + 1) = v11;
    v7->Next = v11;
    LOWORD(v8->Next) = a2;
    WORD1(v8->Next) = 112;
    *((_QWORD *)&v8[1].Next + 1) = a3;
  }
  return v8;
}

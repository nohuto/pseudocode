/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C0138380
 * Callers:
 *     NtfsEncryptStream @ 0x1C0049CA8 (NtfsEncryptStream.c)
 *     TxfClearTxfDataAttribute @ 0x1C00587EC (TxfClearTxfDataAttribute.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA574 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F6864 (NtfsChangeStorageReserveId.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C011065C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsAddLink @ 0x1C0134FF8 (NtfsAddLink.c)
 *     NtfsCreateAttribute @ 0x1C013645C (NtfsCreateAttribute.c)
 *     NtfsDeleteFcb @ 0x1C0136FA0 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C0137B00 (NtfsDeleteScb.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C01513B4 (NtfsRemoveDataAttributes.c)
 *     NtfsGrowStandardInformation @ 0x1C016F5F0 (NtfsGrowStandardInformation.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     NtfsDefineStorageReserve @ 0x1C01773AC (NtfsDefineStorageReserve.c)
 *     TxfAddLink @ 0x1C0177F68 (TxfAddLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017A6A4 (TxfAddTxfDataAttributeInternal.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     TxfModifySecurity @ 0x1C017C7C4 (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C017CBC4 (TxfRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F00AC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0290 (NtfsDeleteReparsePointInternal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F281C (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     NtfsUpdateFileQuota @ 0x1C023B13C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C025287C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteStorageReserve @ 0x1C0252AEC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253788 (NtfsRepairStorageReserve.c)
 *     TxfChangeReparsePoint @ 0x1C0258684 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 *     TxfInsertViewIsoEntry @ 0x1C02642C4 (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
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
    ++unk_1C00AEF54;
    v8 = ExpInterlockedPopEntrySList(&NtfsRollbackStructLookasideList);
    if ( !v8 )
    {
      ++unk_1C00AEF58;
      v8 = (PSLIST_ENTRY)unk_1C00AEF70(unk_1C00AEF64, unk_1C00AEF6C, unk_1C00AEF68);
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

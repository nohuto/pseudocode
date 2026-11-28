/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C00F9170
 * Callers:
 *     NtfsEncryptStream @ 0x1C00455C0 (NtfsEncryptStream.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053E58 (TxfClearTxfDataAttribute.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00D4280 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C01104C0 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 *     NtfsGrowStandardInformation @ 0x1C0142788 (NtfsGrowStandardInformation.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfAddLink @ 0x1C014AED8 (TxfAddLink.c)
 *     TxfRemoveLink @ 0x1C014C618 (TxfRemoveLink.c)
 *     TxfModifySecurity @ 0x1C014DA08 (TxfModifySecurity.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01B59C4 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C021C464 (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDefineStorageReserve @ 0x1C021C9A0 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C021D314 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C021DF70 (NtfsRepairStorageReserve.c)
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     TxfInsertViewIsoEntry @ 0x1C022D86C (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 */

PSLIST_ENTRY __fastcall NtfsAddStructToRollbackList(__int64 a1, __int16 a2, _SLIST_ENTRY *a3, int a4)
{
  _SLIST_ENTRY *v7; // rdi
  PSLIST_ENTRY v8; // rbx
  _SLIST_ENTRY *v9; // rax
  _SLIST_ENTRY *v11; // rax
  _SLIST_ENTRY *Next; // rcx

  v7 = (_SLIST_ENTRY *)(a1 + 240);
  v8 = 0LL;
  v9 = *(_SLIST_ENTRY **)(a1 + 240);
  if ( v9 != (_SLIST_ENTRY *)(a1 + 240) )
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
    ++unk_1C0095014;
    v8 = ExpInterlockedPopEntrySList(&NtfsRollbackStructLookasideList);
    if ( !v8 )
    {
      ++unk_1C0095018;
      v8 = (PSLIST_ENTRY)unk_1C0095030(unk_1C0095024, unk_1C009502C, unk_1C0095028);
    }
    if ( !*(_DWORD *)(a1 + 20) )
      NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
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

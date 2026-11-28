/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C00FB8A0
 * Callers:
 *     NtfsEncryptStream @ 0x1C00416BC (NtfsEncryptStream.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C004FB6C (TxfClearTxfDataAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfRemoveLink @ 0x1C0120FB8 (TxfRemoveLink.c)
 *     TxfModifySecurity @ 0x1C012231C (TxfModifySecurity.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0123150 (TxfAddTxfDataAttributeInternal.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     TxfAddLink @ 0x1C013A62C (TxfAddLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019A874 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C019A9E4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsModifyAttributeFlags @ 0x1C019C454 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C01FA028 (TxfChangeReparsePoint.c)
 *     TxfInsertViewIsoEntry @ 0x1C0204D90 (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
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
    ++unk_1C008BE14;
    v8 = ExpInterlockedPopEntrySList(&NtfsRollbackStructLookasideList);
    if ( !v8 )
    {
      ++unk_1C008BE18;
      v8 = (PSLIST_ENTRY)unk_1C008BE30(unk_1C008BE24, unk_1C008BE2C, unk_1C008BE28);
    }
    if ( !*(_DWORD *)(a1 + 24) )
      NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    memset(v8, 0, 0x60uLL);
    v11 = (_SLIST_ENTRY *)(&v8->Next + 1);
    Next = v7->Next;
    if ( *(&v7->Next->Next + 1) != v7 )
      __fastfail(3u);
    v11->Next = Next;
    v8[1].Next = v7;
    *((_QWORD *)&Next->Next + 1) = v11;
    v7->Next = v11;
    LOWORD(v8->Next) = a2;
    WORD1(v8->Next) = 96;
    *((_QWORD *)&v8[1].Next + 1) = a3;
  }
  return v8;
}

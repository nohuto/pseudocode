/*
 * XREFs of NtfsMapAttributeValue @ 0x1C00FF390
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsGetReparsePoint @ 0x1C00FDA28 (NtfsGetReparsePoint.c)
 *     NtfsMapExistingEas @ 0x1C00FF690 (NtfsMapExistingEas.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0100160 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014B5F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     UpdateAttributeListEntry @ 0x1C0158CAC (UpdateAttributeListEntry.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C015B424 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0171F80 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0175740 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeStorageReserve @ 0x1C017D128 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01EBD80 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsSetBitmapBits @ 0x1C02003F0 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021E944 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C0230738 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C02474B0 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C0250850 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 */

PVOID *__fastcall NtfsMapAttributeValue(__int64 a1, int a2, PVOID *a3, _DWORD *a4, PVOID *a5, __int64 *a6)
{
  __int64 v6; // r10
  __int64 v10; // rbx
  PVOID *result; // rax
  int v12; // r8d
  __int64 Scb; // rax
  __int64 v14; // rsi
  ULONG v15; // r9d
  __int64 v16; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]

  v6 = (__int64)a6;
  v16 = 0LL;
  v17 = 0LL;
  v10 = *a6;
  if ( *(_BYTE *)(*a6 + 8) )
  {
    v12 = *(_DWORD *)v10;
    LOWORD(v16) = 2 * *(unsigned __int8 *)(v10 + 9);
    WORD1(v16) = v16;
    v17 = v10 + *(unsigned __int16 *)(v10 + 10);
    Scb = NtfsCreateScb(a1, a2, v12, (unsigned int)&v16, 0, 0LL, (__int64)&a6);
    v14 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v10);
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v15 = *(_DWORD *)(v10 + 48);
    if ( v15 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 200984LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200984LL);
    }
    NtfsMapStream(a1, v14, 0LL, v15, a5, a3);
    result = (PVOID *)*(unsigned int *)(v10 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = (PVOID)(v10 + *(unsigned __int16 *)(v10 + 20));
    *a4 = *(_DWORD *)(v10 + 16);
    result = a5;
    *a5 = *(PVOID *)(v6 + 16);
    *(_QWORD *)(v6 + 16) = 0LL;
  }
  return result;
}

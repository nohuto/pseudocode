/*
 * XREFs of NtfsMapAttributeValue @ 0x1C011554C
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CB3E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0112924 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsMapExistingEas @ 0x1C0115404 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePoint @ 0x1C011A9FC (NtfsGetReparsePoint.c)
 *     NtfsDeleteFile @ 0x1C012A1D0 (NtfsDeleteFile.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015D228 (NtfsLoadSecurityDescriptor.c)
 *     UpdateAttributeListEntry @ 0x1C0172810 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C0175EDC (NtfsAddToAttributeList.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018166C (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0184684 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195024 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0196FF8 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A3178 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsSetBitmapBits @ 0x1C0225660 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022C640 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0248970 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C025C104 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0272FA4 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027C458 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapStream @ 0x1C0110FE8 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0234990 (NtfsRaiseFsLimitationStatusInternal.c)
 */

PVOID *__fastcall NtfsMapAttributeValue(__int64 a1, int a2, PVOID *a3, _DWORD *a4, PVOID *a5, _QWORD *a6)
{
  __int64 v9; // rbx
  PVOID *result; // rax
  __int64 Scb; // rax
  __int64 v13; // rsi
  ULONG v14; // r9d
  _BYTE v15[8]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v16; // [rsp+48h] [rbp-30h] BYREF

  v16 = 0LL;
  v15[0] = 0;
  v9 = *a6;
  if ( *(_BYTE *)(*a6 + 8LL) )
  {
    LOWORD(v16) = 2 * *(unsigned __int8 *)(v9 + 9);
    WORD1(v16) = v16;
    *((_QWORD *)&v16 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
    Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)&v16, 0, 0LL, (__int64)v15);
    v13 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v9);
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v14 = *(_DWORD *)(v9 + 48);
    if ( v14 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201043LL);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v9 + 48), 201043LL);
      JUMPOUT(0x1C01CFD60LL);
    }
    NtfsMapStream(a1, v13, 0LL, v14, a5, a3);
    result = (PVOID *)*(unsigned int *)(v9 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = (PVOID)(v9 + *(unsigned __int16 *)(v9 + 20));
    *a4 = *(_DWORD *)(v9 + 16);
    result = a5;
    *a5 = (PVOID)a6[2];
    a6[2] = 0LL;
  }
  return result;
}

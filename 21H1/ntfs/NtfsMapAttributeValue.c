/*
 * XREFs of NtfsMapAttributeValue @ 0x1C00FE81C
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CAE90 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C00FBBF0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsMapExistingEas @ 0x1C00FE6D4 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePoint @ 0x1C0103CCC (NtfsGetReparsePoint.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015C228 (NtfsLoadSecurityDescriptor.c)
 *     UpdateAttributeListEntry @ 0x1C0176020 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C01796EC (NtfsAddToAttributeList.c)
 *     NtfsInitializeRepairLog @ 0x1C017DA98 (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0182B3C (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C0184B10 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018D1B0 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0190148 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1F18 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsSetBitmapBits @ 0x1C0225F10 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023E2F8 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0249000 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C025C794 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C02734FC (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027C9B0 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C0140374 (NtfsMapStream.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02351E0 (NtfsRaiseFsLimitationStatusInternal.c)
 */

_QWORD *__fastcall NtfsMapAttributeValue(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _QWORD *a5, _QWORD *a6)
{
  __int64 v9; // rbx
  _QWORD *result; // rax
  __int64 Scb; // rax
  __int64 v13; // rsi
  __int64 v14; // r9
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
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"&(", 0LL);
    v14 = *(unsigned int *)(v9 + 48);
    if ( (unsigned int)v14 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201024LL);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v9 + 48), 201024LL);
      JUMPOUT(0x1C01CB5D4LL);
    }
    NtfsMapStream(a1, v13, 0LL, v14, a5, a3);
    result = (_QWORD *)*(unsigned int *)(v9 + 48);
    *a4 = (_DWORD)result;
  }
  else
  {
    *a3 = v9 + *(unsigned __int16 *)(v9 + 20);
    *a4 = *(_DWORD *)(v9 + 16);
    result = a5;
    *a5 = a6[2];
    a6[2] = 0LL;
  }
  return result;
}

/*
 * XREFs of NtfsMapAttributeValue @ 0x1C012E75C
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CA370 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0111DC8 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C012BB34 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsMapExistingEas @ 0x1C012E614 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePoint @ 0x1C0133CDC (NtfsGetReparsePoint.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     UpdateAttributeListEntry @ 0x1C01767C0 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C0179E8C (NtfsAddToAttributeList.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017DAE0 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C017FAB4 (TxfReadTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0188318 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C018DD98 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0190D30 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsSetBitmapBits @ 0x1C02245A0 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C02476F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C025AE84 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0271D24 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapStream @ 0x1C012A1F8 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02338D0 (NtfsRaiseFsLimitationStatusInternal.c)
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
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201089LL);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v9 + 48), 201089LL);
      JUMPOUT(0x1C01DF1E6LL);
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

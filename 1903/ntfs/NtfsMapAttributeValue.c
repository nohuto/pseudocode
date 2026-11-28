/*
 * XREFs of NtfsMapAttributeValue @ 0x1C012F5F0
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsGetReparsePoint @ 0x1C012DC88 (NtfsGetReparsePoint.c)
 *     NtfsMapExistingEas @ 0x1C012F8F0 (NtfsMapExistingEas.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01303C4 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsAddToAttributeList @ 0x1C014986C (NtfsAddToAttributeList.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     UpdateAttributeListEntry @ 0x1C01577FC (UpdateAttributeListEntry.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0159F74 (NtfsUpgradeAttributeDefTable.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0169560 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C016B758 (NtfsInitializeUpcaseInfo.c)
 *     TxfReadTopsMetadataStream @ 0x1C0172478 (TxfReadTopsMetadataStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017341C (TxfUpdateTopsMetadataStream.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsSetBitmapBits @ 0x1C0200B64 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021F0B4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfMoveReparsePoint @ 0x1C0230EA8 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0247AE8 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C00C19E0 (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 */

PVOID *__fastcall NtfsMapAttributeValue(__int64 a1, __int64 a2, PVOID *a3, _DWORD *a4, PVOID *a5, __int64 *a6)
{
  __int64 v6; // r10
  __int64 v10; // rbx
  PVOID *result; // rax
  int v12; // r8d
  __int16 *v13; // rax
  __int64 v14; // rsi
  ULONG v15; // r9d
  const void *v16; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]

  v6 = (__int64)a6;
  v16 = 0LL;
  v17 = 0LL;
  v10 = *a6;
  if ( *(_BYTE *)(*a6 + 8) )
  {
    v12 = *(_DWORD *)v10;
    LOWORD(v16) = 2 * *(unsigned __int8 *)(v10 + 9);
    WORD1(v16) = (_WORD)v16;
    v17 = v10 + *(unsigned __int16 *)(v10 + 10);
    v13 = NtfsCreateScb(a1, a2, v12, &v16, 0, 0LL, (char *)&a6);
    v14 = (__int64)v13;
    if ( (*((_DWORD *)v13 + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v13, v10);
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"&(", 0LL);
    v15 = *(_DWORD *)(v10 + 48);
    if ( v15 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 200977LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200977LL);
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

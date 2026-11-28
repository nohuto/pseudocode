/*
 * XREFs of NtfsMapAttributeValue @ 0x1C00E849C
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002D204 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMapExistingEas @ 0x1C00E5D38 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     UpdateAttributeListEntry @ 0x1C01442CC (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C0145268 (NtfsAddToAttributeList.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x1C015994C (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeStorageReserve @ 0x1C0175AA8 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01D95A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsSetBitmapBits @ 0x1C01EDAD8 (NtfsSetBitmapBits.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C021E910 (NtfsUpdateStorageReserveAreaTable.c)
 *     TxfMoveReparsePoint @ 0x1C0225C6C (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsMapAttributeValue(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, _QWORD *a5, int **a6)
{
  __int64 v6; // r10
  int *v10; // rbx
  __int64 result; // rax
  int v12; // r8d
  __int64 Scb; // rax
  __int64 v14; // rsi
  __int64 v15; // r9
  _WORD v16[4]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]

  v6 = (__int64)a6;
  v10 = *a6;
  if ( *((_BYTE *)*a6 + 8) )
  {
    v12 = *v10;
    v16[0] = 2 * *((unsigned __int8 *)v10 + 9);
    v16[1] = v16[0];
    v17 = (__int64)v10 + *((unsigned __int16 *)v10 + 5);
    Scb = NtfsCreateScb(a1, a2, v12, (unsigned int)v16, 0, 0LL, (__int64)&a6);
    v14 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v10);
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"&(", 0LL);
    v15 = (unsigned int)v10[12];
    if ( (unsigned int)v15 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 200943LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200943LL);
    }
    NtfsMapStream(a1, v14, 0LL, v15, a5, a3);
    result = (unsigned int)v10[12];
    *a4 = result;
  }
  else
  {
    *a3 = (char *)v10 + *((unsigned __int16 *)v10 + 10);
    *a4 = v10[4];
    result = (__int64)a5;
    *a5 = *(_QWORD *)(v6 + 16);
    *(_QWORD *)(v6 + 16) = 0LL;
  }
  return result;
}

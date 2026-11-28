/*
 * XREFs of NtfsUpdateFileTimestampsForModification @ 0x1C0123450
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C001D2BC (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsPrepareMdlWriteA @ 0x1C012D8E0 (NtfsPrepareMdlWriteA.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

char __fastcall NtfsUpdateFileTimestampsForModification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int16 v7; // r10
  int v8; // edx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp+8h]

  if ( !a3 || (*(_BYTE *)(a3 + 4) & 0x70) == 0x70 )
  {
    LOBYTE(v9) = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, 0LL);
  }
  else
  {
    v6 = MEMORY[0xFFFFF78000000014];
    v11 = MEMORY[0xFFFFF78000000014];
    v7 = *(_WORD *)(*(_QWORD *)(a2 + 104) + 4LL);
    if ( (v7 & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(a2 + 104) + 4LL), 0xFFF8u);
      v6 = v11;
      if ( (v7 & 2) != 0 )
        *(_QWORD *)(a2 + 136) = v11;
      if ( (v7 & 4) != 0 )
        *(_QWORD *)(a2 + 144) = v11;
      if ( (v7 & 1) != 0 && ((dword_1C009075C & 1) == 0 || (v7 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
        *(_QWORD *)(a2 + 192) = v11;
    }
    v8 = *(_DWORD *)(a3 + 4);
    if ( (((v8 & 0x10) == 0) & !_bittest16(&v7, 1u)) != 0 )
    {
      *(_QWORD *)(a2 + 136) = v6;
      v8 = *(_DWORD *)(a3 + 4);
    }
    if ( (((v8 & 0x20) == 0) & !_bittest16(&v7, 2u)) != 0 )
    {
      *(_QWORD *)(a2 + 144) = v6;
      v8 = *(_DWORD *)(a3 + 4);
    }
    LOBYTE(v9) = (v7 & 1) == 0;
    if ( (((v8 & 0x40) == 0) & (unsigned __int8)v9) != 0 )
    {
      LOBYTE(v9) = dword_1C009075C;
      if ( (dword_1C009075C & 1) == 0
        || (LOBYTE(v9) = (v7 & 6) == 0, (((v8 & 0x30) == 48) & (unsigned __int8)v9) == 0)
        || (v9 = *(_DWORD *)(a2 + 4), (v9 & 0x10) != 0) )
      {
        *(_QWORD *)(a2 + 192) = v6;
      }
    }
  }
  *(_DWORD *)(a1 + 80) |= 0x1000u;
  return v9;
}

/*
 * XREFs of NtfsUpdateFileTimestampsForChange @ 0x1C01029E0
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsCommonSetEa @ 0x1C00F7180 (NtfsCommonSetEa.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0101F28 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01025C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsDeleteObjectId @ 0x1C015D2EC (NtfsDeleteObjectId.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x1C02354F0 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C02357EC (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     TxfRedoCreateAttr @ 0x1C0270434 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0272FA4 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C027C458 (TxfUndoCreateAttr.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE890 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateFileTimestampsForChange(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // r11d
  char v6; // r10
  unsigned int v7; // r11d
  __int64 result; // rax
  int v9; // r11d
  int v10; // eax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, 0LL);
    v10 = v9 | 0x200000;
    if ( (v9 & 0x400000) == 0 )
      v10 = v9;
    v7 = v10;
  }
  else
  {
    v4 = MEMORY[0xFFFFF78000000014];
    v11 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v11);
    if ( (v6 & 4) == 0 )
      *(_QWORD *)(a1 + 144) = v4;
    v7 = v5 | 0x200000;
  }
  result = v7 & *(_DWORD *)(a2 + 4);
  if ( (_DWORD)result != v7 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), v7);
  return result;
}

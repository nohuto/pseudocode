/*
 * XREFs of TxfGetCurrentFileInfo @ 0x1C011700C
 * Callers:
 *     NtfsIsReparseRequired @ 0x1C00AD680 (NtfsIsReparseRequired.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0123FEC (NtfsQueryAttributeTagInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01B6470 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C01D4DF4 (NtfsIsPosixRenameAllowed.c)
 * Callees:
 *     TxfUseCurrentFileInfo @ 0x1C00E83B8 (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C0144DD0 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall TxfGetCurrentFileInfo(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int v7; // ecx
  __int64 result; // rax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( !*(_QWORD *)(a2 + 320) || TxfUseCurrentFileInfo(a1, a2, a4, a5) )
  {
    v7 = *(_DWORD *)(a2 + 176);
    result = *(unsigned int *)(a2 + 180);
  }
  else
  {
    TxfGetTransFileInfo(a2, &v10, &v9);
    v7 = v10;
    result = v9;
  }
  if ( a3 )
    return v7;
  return result;
}

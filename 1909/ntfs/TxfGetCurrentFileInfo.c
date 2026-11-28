/*
 * XREFs of TxfGetCurrentFileInfo @ 0x1C0125A54
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsFindPrefix @ 0x1C0121BE0 (NtfsFindPrefix.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C01432F0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsIsReparseRequired @ 0x1C014A694 (NtfsIsReparseRequired.c)
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01C93C8 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C01E7828 (NtfsIsPosixRenameAllowed.c)
 * Callees:
 *     TxfUseCurrentFileInfo @ 0x1C012162C (TxfUseCurrentFileInfo.c)
 *     TxfGetTransFileInfo @ 0x1C022F0B8 (TxfGetTransFileInfo.c)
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

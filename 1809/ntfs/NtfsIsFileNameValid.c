/*
 * XREFs of NtfsIsFileNameValid @ 0x1C00EE790
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsVerifyAttributeRecord @ 0x1C021AF40 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsFileNameValid(unsigned __int16 *a1, char a2)
{
  unsigned __int16 v2; // ax
  char v3; // r11
  char v5; // bp
  unsigned int v6; // r10d
  unsigned int v7; // edi
  unsigned __int16 v8; // ax
  char v9; // r9
  char v10; // dl

  v2 = *a1;
  v3 = 1;
  v5 = 1;
  if ( !*a1 || (v2 & 1) != 0 )
    return 0;
  v6 = 0;
  v7 = v2 >> 1;
  if ( v7 )
  {
    while ( 1 )
    {
      v8 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v6);
      if ( v8 <= 0xFFu && (v8 & 0x80u) == 0 )
      {
        v9 = 4;
        if ( a2 )
          v9 = 12;
        if ( ((unsigned __int8)v9 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + v8)) == 0 )
          break;
      }
      if ( v8 == 58 || v8 == 92 )
        break;
      v10 = 0;
      if ( v8 == 46 )
        v10 = v3;
      ++v6;
      v3 = v10;
      if ( v6 >= v7 )
        goto LABEL_14;
    }
    v5 = 0;
LABEL_14:
    if ( !v3 )
      return v5;
  }
  if ( v7 - 1 > 1 )
    return v5;
  else
    return 0;
}

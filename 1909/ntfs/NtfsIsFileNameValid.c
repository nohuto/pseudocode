/*
 * XREFs of NtfsIsFileNameValid @ 0x1C0125950
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsVerifyAttributeRecord @ 0x1C022714C (NtfsVerifyAttributeRecord.c)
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
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  char v10; // cl
  char v11; // dl

  v2 = *a1;
  v3 = 1;
  v5 = 1;
  if ( !*a1 || (v2 & 1) != 0 )
    return 0;
  v6 = 0;
  v7 = v2 >> 1;
  if ( v7 )
  {
    v8 = *((_QWORD *)a1 + 1);
    while ( 1 )
    {
      v9 = *(_WORD *)(v8 + 2LL * v6);
      if ( v9 <= 0xFFu && (v9 & 0x80u) == 0 )
      {
        v10 = 12;
        if ( !a2 )
          v10 = 4;
        if ( ((unsigned __int8)v10 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + v9)) == 0 )
          break;
      }
      if ( v9 == 58 || v9 == 92 )
        break;
      v11 = 0;
      if ( v9 == 46 )
        v11 = v3;
      ++v6;
      v3 = v11;
      if ( v6 >= v7 )
        goto LABEL_15;
    }
    v5 = 0;
LABEL_15:
    if ( !v3 )
      return v5;
  }
  if ( v7 - 1 > 1 )
    return v5;
  else
    return 0;
}

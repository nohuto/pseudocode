/*
 * XREFs of sub_14006F0F0 @ 0x14006F0F0
 * Callers:
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140064540 @ 0x140064540 (sub_140064540.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

WCHAR *__fastcall sub_14006F0F0(LPCWSTR lpSrc)
{
  signed __int32 v2; // esi
  WCHAR *v3; // rax
  WCHAR *v4; // rbx
  signed __int32 i; // eax
  WCHAR *v7; // rax
  signed __int32 v8; // ebp
  WCHAR *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = lstrlenW(lpSrc) + 60;
  v3 = (WCHAR *)sub_140033404(2LL * v2);
  v9 = v3;
  v4 = v3;
  if ( v3 )
  {
    for ( i = ExpandEnvironmentStringsW(lpSrc, v3, v2); ; i = ExpandEnvironmentStringsW(lpSrc, v7, v8) )
    {
      v8 = i;
      if ( !i )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_14008B1D8);
        }
        sub_140009138((LPVOID *)&v9);
        return v9;
      }
      if ( i <= v2 )
        return v4;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xCu, (__int64)&unk_14008B1D8);
      }
      sub_140009138((LPVOID *)&v9);
      v7 = (WCHAR *)sub_140033404(2LL * v8);
      v9 = v7;
      v4 = v7;
      v2 = v8;
      if ( !v7 )
        break;
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xDu, (__int64)&unk_14008B1D8);
    }
    return v4;
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_14008B1D8);
    }
    return 0LL;
  }
}

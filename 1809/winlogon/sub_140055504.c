/*
 * XREFs of sub_140055504 @ 0x140055504
 * Callers:
 *     sub_1400550C8 @ 0x1400550C8 (sub_1400550C8.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140055504(HKEY hKey, HKEY a2)
{
  DWORD v4; // r14d
  void *v5; // rsi
  BYTE *v6; // rdi
  unsigned __int32 v7; // ebx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  LSTATUS v10; // eax
  DWORD cbData; // [rsp+64h] [rbp-54h] BYREF
  DWORD cchValueName; // [rsp+68h] [rbp-50h] BYREF
  DWORD Type[3]; // [rsp+6Ch] [rbp-4Ch] BYREF
  BYTE *v15; // [rsp+78h] [rbp-40h] BYREF
  LPVOID v16; // [rsp+80h] [rbp-38h] BYREF
  DWORD v17; // [rsp+D0h] [rbp+18h] BYREF
  DWORD v18; // [rsp+D8h] [rbp+20h] BYREF

  v17 = 0;
  v18 = 0;
  v4 = 0;
  Type[0] = 0;
  cbData = 0;
  cchValueName = 0;
  v5 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &v17, &v18, 0LL, 0LL);
  if ( v7 )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v9 = 20LL;
LABEL_6:
      sub_140055C28(v8[2], v9, &unk_14008AE30, v7);
    }
  }
  else
  {
    v5 = sub_140033404(2LL * ++v17);
    v16 = v5;
    if ( v5 && (v6 = (BYTE *)sub_140033404(v18), (v15 = v6) != 0LL) )
    {
      while ( 1 )
      {
        cbData = v18;
        cchValueName = v17;
        v10 = RegEnumValueW(hKey, v4, (LPWSTR)v5, &cchValueName, 0LL, Type, v6, &cbData);
        v7 = v10;
        if ( v10 == 259 )
        {
          v7 = 0;
          goto LABEL_23;
        }
        if ( v10 )
          break;
        v7 = RegSetValueExW(a2, (LPCWSTR)v5, 0, Type[0], v6, cbData);
        if ( v7 )
        {
          v8 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v9 = 22LL;
            goto LABEL_6;
          }
          goto LABEL_23;
        }
        Type[1] = ++v4;
      }
      v8 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v9 = 21LL;
        goto LABEL_6;
      }
    }
    else
    {
      v7 = 14;
    }
  }
LABEL_23:
  if ( v6 )
    sub_140009138((LPVOID *)&v15);
  if ( v5 )
    sub_140009138(&v16);
  return v7;
}

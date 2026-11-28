/*
 * XREFs of sub_140054D9C @ 0x140054D9C
 * Callers:
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140054D9C(HKEY hKey, HKEY a2, int a3)
{
  void *lpData; // rdi
  const WCHAR *v6; // rsi
  unsigned __int32 v7; // ebx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  lpData = 0LL;
  v12 = 0LL;
  cbData = 0;
  Type = 0;
  v6 = L"SettingConfiguration";
  if ( !a3 )
    v6 = L"Configuration";
  v7 = RegQueryValueExW(a2, v6, 0LL, 0LL, 0LL, &cbData);
  if ( v7 )
  {
    v8 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v9 = 13LL;
LABEL_8:
      sub_140055C28(v8[2], v9, &unk_14008AE30, v7);
    }
  }
  else
  {
    lpData = sub_140033404(cbData);
    v12 = lpData;
    if ( lpData )
    {
      v7 = RegQueryValueExW(a2, v6, 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v7 )
      {
        v8 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v9 = 14LL;
          goto LABEL_8;
        }
      }
      else
      {
        v7 = RegSetValueExW(hKey, v6, 0, Type, (const BYTE *)lpData, cbData);
        if ( v7 )
        {
          v8 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v9 = 15LL;
            goto LABEL_8;
          }
        }
        else
        {
          v7 = 0;
        }
      }
    }
    else
    {
      v7 = 14;
    }
  }
  if ( lpData )
    sub_140009138(&v12);
  return v7;
}

/*
 * XREFs of sub_18022B4C8 @ 0x18022B4C8
 * Callers:
 *     sub_180228314 @ 0x180228314 (sub_180228314.c)
 *     sub_18022A184 @ 0x18022A184 (sub_18022A184.c)
 * Callees:
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18022B4C8(HKEY a1, _WORD *a2)
{
  LSTATUS v3; // eax
  int v4; // ebx
  unsigned __int64 v5; // rsi
  _WORD *v6; // rdi
  DWORD i; // r14d
  char v8; // r15
  const WCHAR *v9; // r8
  unsigned __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v12; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-A4h] BYREF
  BYTE Data[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[128]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0;
  v3 = RegOpenKeyExW(a1, L"SupportedProtocols", 0, 0x20019u, &hKey);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v5 = 512LL;
    v12 = a2;
    v11 = 512LL;
    v6 = a2;
    for ( i = 0; ; ++i )
    {
      cchValueName = 128;
      cbData = 16;
      if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, Data, &cbData) )
      {
        v8 = 0;
      }
      else
      {
        v8 = 1;
        if ( ValueName[0] )
        {
          v9 = ValueName;
LABEL_10:
          v4 = sub_180103AB4(v6, v5, v9, &v12, &v11, 0);
          if ( v4 >= 0 )
            v4 = sub_180103AB4(v12, v11, &word_180628D40, &v12, &v11, 0);
          v6 = v12;
          v5 = v11;
          goto LABEL_14;
        }
        if ( *(_WORD *)Data )
        {
          v9 = (const WCHAR *)Data;
          goto LABEL_10;
        }
      }
LABEL_14:
      if ( !v8 )
      {
        if ( *a2 )
        {
          if ( *a2 != 42 )
            v4 = sub_180103AB4(v6, v5, L"file:", &v12, &v11, 0);
        }
        else
        {
          v4 = -2147023728;
        }
        RegCloseKey(hKey);
        return (unsigned int)v4;
      }
    }
  }
  return (unsigned int)v4;
}

/*
 * XREFs of GetSupportedProtocols @ 0x180206D70
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180203C10 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x180205884 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006A1A0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall GetSupportedProtocols(HKEY a1, wchar_t *a2)
{
  LSTATUS v3; // eax
  int v4; // ebx
  size_t v5; // rsi
  wchar_t *v6; // rdi
  DWORD i; // r14d
  char v8; // r15
  const unsigned __int16 *v9; // r8
  size_t cchDest; // [rsp+40h] [rbp-C0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+48h] [rbp-B8h] BYREF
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
    pszDest = a2;
    cchDest = 512LL;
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
          v4 = StringCchCopyExW(v6, v5, v9, &pszDest, &cchDest, 0);
          if ( v4 >= 0 )
            v4 = StringCchCopyExW(pszDest, cchDest, L":", &pszDest, &cchDest, 0);
          v6 = pszDest;
          v5 = cchDest;
          goto LABEL_14;
        }
        if ( *(_WORD *)Data )
        {
          v9 = (const unsigned __int16 *)Data;
          goto LABEL_10;
        }
      }
LABEL_14:
      if ( !v8 )
      {
        if ( *a2 )
        {
          if ( *a2 != 42 )
            v4 = StringCchCopyExW(v6, v5, L"file:", &pszDest, &cchDest, 0);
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

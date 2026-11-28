/*
 * XREFs of sub_18028C560 @ 0x18028C560
 * Callers:
 *     sub_18008296C @ 0x18008296C (sub_18008296C.c)
 * Callees:
 *     sub_180058164 @ 0x180058164 (sub_180058164.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028BE00 @ 0x18028BE00 (sub_18028BE00.c)
 */

LSTATUS __fastcall sub_18028C560(LPCWSTR lpSubKey)
{
  LSTATUS result; // eax
  DWORD v2; // edi
  DWORD i; // edx
  WCHAR *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r9
  int v7; // [rsp+48h] [rbp-C0h] BYREF
  int v8; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD cchValueName[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+68h] [rbp-A0h] BYREF
  BYTE Data[16]; // [rsp+78h] [rbp-90h] BYREF
  CLSID v14; // [rsp+88h] [rbp-80h] BYREF
  WCHAR ValueName[39]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v16[78]; // [rsp+E6h] [rbp-22h] BYREF
  _BYTE v17[36]; // [rsp+134h] [rbp+2Ch] BYREF
  WCHAR v18[40]; // [rsp+158h] [rbp+50h] BYREF
  WCHAR psz[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  _WORD v20[264]; // [rsp+1F8h] [rbp+F0h] BYREF

  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 1u, &hKey);
  if ( !result )
  {
    v2 = 0;
    for ( i = 0; ; i = v2 )
    {
      cchValueName[0] = 92;
      cbData = 16;
      if ( RegEnumValueW(hKey, i, ValueName, cchValueName, 0LL, 0LL, Data, &cbData) )
        break;
      if ( (int)sub_180062464(psz, 39LL, (__int64)ValueName, 0x26uLL) >= 0 )
      {
        v4 = &ValueName[cchValueName[0] + 1];
        if ( SHCLSIDFromString(psz, &pclsid) >= 0
          && v16 < (_BYTE *)v4
          && (int)sub_180062464(v18, 39LL, (__int64)v16, 0x26uLL) >= 0
          && SHCLSIDFromString(v18, &v14) >= 0
          && v17 < (_BYTE *)v4 )
        {
          v8 = o_wcstol(v17, 0LL, 16LL);
          if ( v8 )
          {
            if ( (int)sub_180058164((__int64)L"\\InProcServer32", (__int64)&pclsid, v20, v5, 0LL) < 0
              && (int)sub_180058164((__int64)L"\\LocalServer32", (__int64)&pclsid, v20, v6, 0LL) < 0 )
            {
              v20[0] = 0;
            }
            LOBYTE(v7) = 1;
            sub_18028BE00((__int64)psz, (__int64)v18, &v8, (__int64)v20, (unsigned __int8 *)&v7);
          }
        }
      }
      ++v2;
    }
    return RegCloseKey(hKey);
  }
  return result;
}

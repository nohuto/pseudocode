/*
 * XREFs of ?_PumpForCache@@YAXPEBG@Z @ 0x180263480
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180091878 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055A70 (SHCLSIDFromString.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800807B0 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x180096754 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x180262D9C (--$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0A.c)
 */

void __fastcall _PumpForCache(LPCWSTR lpSubKey)
{
  DWORD v1; // edi
  DWORD i; // edx
  WCHAR *v3; // rbx
  __int64 v4; // r9
  __int64 v5; // r9
  unsigned __int8 v6; // [rsp+48h] [rbp-C0h] BYREF
  int v7; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD cchValueName[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+68h] [rbp-A0h] BYREF
  BYTE Data[16]; // [rsp+78h] [rbp-90h] BYREF
  CLSID v13; // [rsp+88h] [rbp-80h] BYREF
  WCHAR ValueName[39]; // [rsp+98h] [rbp-70h] BYREF
  char v15[78]; // [rsp+E6h] [rbp-22h] BYREF
  wchar_t String[18]; // [rsp+134h] [rbp+2Ch] BYREF
  WCHAR v17[40]; // [rsp+158h] [rbp+50h] BYREF
  WCHAR psz[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int16 v19[264]; // [rsp+1F8h] [rbp+F0h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 1u, &hKey) )
  {
    v1 = 0;
    for ( i = 0; ; i = v1 )
    {
      cchValueName[0] = 92;
      cbData = 16;
      if ( RegEnumValueW(hKey, i, ValueName, cchValueName, 0LL, 0LL, Data, &cbData) )
        break;
      if ( (int)StringCchCopyNW((char *)psz, 39LL, (char *)ValueName, 0x26uLL) >= 0 )
      {
        v3 = &ValueName[cchValueName[0] + 1];
        if ( SHCLSIDFromString(psz, &pclsid) >= 0
          && v15 < (char *)v3
          && (int)StringCchCopyNW((char *)v17, 39LL, v15, 0x26uLL) >= 0
          && SHCLSIDFromString(v17, &v13) >= 0
          && String < v3 )
        {
          v7 = wcstol(String, 0LL, 16);
          if ( v7 )
          {
            if ( (int)_GetServerInfo((char *)L"\\InProcServer32", &pclsid, v19, v4, 0LL) < 0
              && (int)_GetServerInfo((char *)L"\\LocalServer32", &pclsid, v19, v5, 0LL) < 0 )
            {
              v19[0] = 0;
            }
            v6 = 1;
            Shell32LoggingTelemetry::ShellExtensionList<unsigned short (&)[39],unsigned short (&)[39],unsigned long &,unsigned short (&)[260],bool>(
              psz,
              v17,
              &v7,
              v19,
              &v6);
          }
        }
      }
      ++v1;
    }
    RegCloseKey(hKey);
  }
}

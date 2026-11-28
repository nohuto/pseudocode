/*
 * XREFs of sub_1801E0AD4 @ 0x1801E0AD4
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DEA60 @ 0x1801DEA60 (sub_1801DEA60.c)
 */

__int64 __fastcall sub_1801E0AD4(__int64 a1)
{
  unsigned int v2; // ebx
  DWORD v3; // edi
  HRESULT v4; // esi
  DWORD i; // edx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-41h] BYREF
  DWORD cchValueName; // [rsp+50h] [rbp-39h] BYREF
  CLSID pclsid; // [rsp+58h] [rbp-31h] BYREF
  WCHAR psz[40]; // [rsp+70h] [rbp-19h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellExecuteHooks",
          0,
          0x20019u,
          &hKey) )
  {
    v3 = 0;
    v4 = sub_18004C280();
    for ( i = 0; ; i = v3 )
    {
      cchValueName = 39;
      if ( RegEnumValueW(hKey, i, psz, &cchValueName, 0LL, 0LL, 0LL, 0LL) )
        break;
      if ( SHCLSIDFromString(psz, &pclsid) >= 0 && !(unsigned int)sub_1801DEA60(&pclsid, v6, a1, &v8) && v8 != 1 )
      {
        v2 = v8;
        break;
      }
      ++v3;
    }
    if ( !v4 )
      CoUninitialize();
    RegCloseKey(hKey);
  }
  return v2;
}

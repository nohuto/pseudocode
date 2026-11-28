/*
 * XREFs of sub_1801CC984 @ 0x1801CC984
 * Callers:
 *     sub_1801CF2A0 @ 0x1801CF2A0 (sub_1801CF2A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CB054 @ 0x1801CB054 (sub_1801CB054.c)
 *     sub_1801CCBC4 @ 0x1801CCBC4 (sub_1801CCBC4.c)
 */

LSTATUS __fastcall sub_1801CC984(__int64 a1)
{
  LSTATUS v2; // ebx
  LSTATUS result; // eax
  DWORD i; // ebx
  HKEY hKey; // [rsp+30h] [rbp-39h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-31h] BYREF
  DWORD pcchName; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-21h] BYREF
  WCHAR pszName[40]; // [rsp+60h] [rbp-9h] BYREF

  hKey = 0LL;
  hkey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         0,
         0x20019u,
         &hKey);
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
             0,
             0x20019u,
             &hkey);
  if ( !result || !v2 )
  {
    for ( i = 0; ; ++i )
    {
      pcchName = 39;
      result = sub_1801CB054(hKey, hkey, i, pszName, &pcchName);
      if ( result )
        break;
      if ( (unsigned int)SHCORE_200(pszName, v8) )
        sub_1801CCBC4(a1, v8);
    }
    if ( hKey )
      result = RegCloseKey(hKey);
    if ( hkey )
      return RegCloseKey(hkey);
  }
  return result;
}

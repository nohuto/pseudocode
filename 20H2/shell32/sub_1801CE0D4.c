/*
 * XREFs of sub_1801CE0D4 @ 0x1801CE0D4
 * Callers:
 *     sub_1801D6590 @ 0x1801D6590 (sub_1801D6590.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1801CE0D4(int a1)
{
  LSTATUS result; // eax
  DWORD v3; // ebx
  DWORD i; // edx
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  int pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-C0h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
             0,
             0x20019u,
             &hkey);
  if ( !result )
  {
    v3 = 0;
    for ( i = 0; !RegEnumKeyW(hkey, i, pszSubKey, 0x104u); i = v3 )
    {
      pcbData = 4;
      if ( !SHGetValueW(hkey, pszSubKey, L"DriveNumber", 0LL, &pvData, &pcbData) && a1 == pvData )
        SHDeleteValueW(hkey, pszSubKey, L"DriveNumber");
      ++v3;
    }
    return RegCloseKey(hkey);
  }
  return result;
}

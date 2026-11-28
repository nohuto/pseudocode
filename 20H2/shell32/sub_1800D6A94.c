/*
 * XREFs of sub_1800D6A94 @ 0x1800D6A94
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9EF4 @ 0x1801D9EF4 (sub_1801D9EF4.c)
 */

LSTATUS sub_1800D6A94()
{
  LSTATUS result; // eax
  DWORD i; // ebx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+48h] [rbp-C0h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             0,
             0x20019u,
             &hKey);
  if ( !result )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      if ( !RegOpenKeyExW(hKey, Name, 0, 2u, &phkResult) )
      {
        RegDeleteValueW(phkResult, L"Drive Type");
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9EF4(
            *((_QWORD *)off_1806D3008 + 2),
            19,
            (unsigned int)&unk_180625B38,
            (unsigned int)Name,
            (__int64)L"Drive Type");
        RegDeleteValueW(phkResult, L"IsImapiDataBurnSupported");
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9EF4(
            *((_QWORD *)off_1806D3008 + 2),
            20,
            (unsigned int)&unk_180625B38,
            (unsigned int)Name,
            (__int64)L"IsImapiDataBurnSupported");
        RegCloseKey(phkResult);
      }
    }
    return RegCloseKey(hKey);
  }
  return result;
}

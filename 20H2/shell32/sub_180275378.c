/*
 * XREFs of sub_180275378 @ 0x180275378
 * Callers:
 *     SHELL32_752 @ 0x180275720 (SHELL32_752.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_180275378(LPCWSTR pszValue, _WORD *pvData)
{
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  pcbData = 512;
  *pvData = 0;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComputerDescriptions",
             pszValue,
             0LL,
             pvData,
             &pcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

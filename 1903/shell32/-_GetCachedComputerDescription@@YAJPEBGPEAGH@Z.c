/*
 * XREFs of ?_GetCachedComputerDescription@@YAJPEBGPEAGH@Z @ 0x18024E208
 * Callers:
 *     SHGetComputerDisplayName @ 0x18024E5B0 (SHGetComputerDisplayName.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

LSTATUS __fastcall _GetCachedComputerDescription(LPCWSTR pszValue, unsigned __int16 *pvData)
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

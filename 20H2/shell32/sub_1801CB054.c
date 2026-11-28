/*
 * XREFs of sub_1801CB054 @ 0x1801CB054
 * Callers:
 *     sub_1801CC984 @ 0x1801CC984 (sub_1801CC984.c)
 *     sub_1801D5348 @ 0x1801D5348 (sub_1801D5348.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801CB054(HKEY hKey, HKEY hkey, DWORD dwIndex, LPWSTR pszName, LPDWORD pcchName)
{
  DWORD v9; // eax
  unsigned int v10; // ecx
  HKEY v11; // rcx
  DWORD cSubKeys; // [rsp+60h] [rbp-48h] BYREF

  if ( *pcchName )
    *pszName = 0;
  v9 = 0;
  v10 = 259;
  cSubKeys = 0;
  if ( hKey )
  {
    v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v9 = cSubKeys;
    if ( !v10 && dwIndex < cSubKeys )
    {
      v11 = hKey;
      return (unsigned int)SHEnumKeyExW(v11, dwIndex, pszName, pcchName);
    }
  }
  if ( hkey )
  {
    dwIndex -= v9;
    v11 = hkey;
    return (unsigned int)SHEnumKeyExW(v11, dwIndex, pszName, pcchName);
  }
  return v10;
}

/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800C6D80
 * Callers:
 *     SHRegSetUSValueA @ 0x1800DBC70 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18001E090 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x180078410 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegCreateUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        DWORD dwFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegCreateUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, dwFlags);
  else
    return GetLastError();
}

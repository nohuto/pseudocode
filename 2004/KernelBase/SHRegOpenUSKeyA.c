/*
 * XREFs of SHRegOpenUSKeyA @ 0x180049FC0
 * Callers:
 *     SHRegGetUSValueA @ 0x180049ED0 (SHRegGetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18001E090 (MultiByteToWideChar.c)
 *     SHRegOpenUSKeyW @ 0x180026640 (SHRegOpenUSKeyW.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegOpenUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, fIgnoreHKCU);
  else
    return GetLastError();
}

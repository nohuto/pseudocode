/*
 * XREFs of SHRegOpenUSKeyA @ 0x1800845B0
 * Callers:
 *     SHRegGetUSValueA @ 0x1800844C0 (SHRegGetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18001F700 (MultiByteToWideChar.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     SHRegOpenUSKeyW @ 0x180039A60 (SHRegOpenUSKeyW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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

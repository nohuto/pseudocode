/*
 * XREFs of SHRegOpenUSKeyA @ 0x1800035F0
 * Callers:
 *     SHRegGetUSValueA @ 0x180003500 (SHRegGetUSValueA.c)
 * Callees:
 *     SHRegOpenUSKeyW @ 0x1800360C0 (SHRegOpenUSKeyW.c)
 *     MultiByteToWideChar @ 0x18003D340 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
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

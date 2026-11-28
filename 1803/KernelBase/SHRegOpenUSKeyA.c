/*
 * XREFs of SHRegOpenUSKeyA @ 0x180002A60
 * Callers:
 *     SHRegGetUSValueA @ 0x180002970 (SHRegGetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     SHRegOpenUSKeyW @ 0x180038980 (SHRegOpenUSKeyW.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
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

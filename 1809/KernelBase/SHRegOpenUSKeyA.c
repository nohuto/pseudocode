/*
 * XREFs of SHRegOpenUSKeyA @ 0x180004C40
 * Callers:
 *     SHRegGetUSValueA @ 0x180004B50 (SHRegGetUSValueA.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     SHRegOpenUSKeyW @ 0x1800242C0 (SHRegOpenUSKeyW.c)
 *     MultiByteToWideChar @ 0x180037CF0 (MultiByteToWideChar.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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

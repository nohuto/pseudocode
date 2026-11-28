/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800C6D60
 * Callers:
 *     SHRegSetUSValueA @ 0x1800DBC50 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18001DF80 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x180077E10 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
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

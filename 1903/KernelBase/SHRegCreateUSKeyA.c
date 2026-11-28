/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800BF690
 * Callers:
 *     SHRegSetUSValueA @ 0x1800D4FF0 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18003D340 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x1800781E0 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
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

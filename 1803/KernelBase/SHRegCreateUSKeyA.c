/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800A9620
 * Callers:
 *     SHRegSetUSValueA @ 0x1800C0980 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x18006ADD0 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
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

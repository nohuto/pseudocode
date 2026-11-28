/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800E8FE0
 * Callers:
 *     SHRegSetUSValueA @ 0x1800FE5B0 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18001F700 (MultiByteToWideChar.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x18007F460 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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

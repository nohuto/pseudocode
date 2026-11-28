/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800C0740
 * Callers:
 *     SHRegSetUSValueA @ 0x1800D5D90 (SHRegSetUSValueA.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     MultiByteToWideChar @ 0x180037CF0 (MultiByteToWideChar.c)
 *     SHRegCreateUSKeyW @ 0x180079D40 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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

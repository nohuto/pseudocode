/*
 * XREFs of GetWindowsDirectoryA @ 0x180075A80
 * Callers:
 *     LoadLibraryA @ 0x180061C10 (LoadLibraryA.c)
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x180075AD0 (GetSystemWindowsDirectoryA.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CCF8 (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent(lpBuffer, uSize) )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}

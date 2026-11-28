/*
 * XREFs of GetWindowsDirectoryA @ 0x180084800
 * Callers:
 *     LoadLibraryA @ 0x1800566F0 (LoadLibraryA.c)
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x180084850 (GetSystemWindowsDirectoryA.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008C2BC (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent(lpBuffer) )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}

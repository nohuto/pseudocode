/*
 * XREFs of GetWindowsDirectoryA @ 0x18008F1D0
 * Callers:
 *     LoadLibraryA @ 0x18007FC10 (LoadLibraryA.c)
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x18008F220 (GetSystemWindowsDirectoryA.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180097FBC (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent() )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}

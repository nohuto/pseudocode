/*
 * XREFs of GetWindowsDirectoryW @ 0x180067320
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EB4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     VerFindFileW @ 0x1800B7920 (VerFindFileW.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x180067370 (GetSystemWindowsDirectoryW.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008CB9C (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent(lpBuffer) )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryW(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  return result;
}

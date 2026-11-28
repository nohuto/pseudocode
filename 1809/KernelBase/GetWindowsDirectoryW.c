/*
 * XREFs of GetWindowsDirectoryW @ 0x18005D930
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180017220 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     VerFindFileW @ 0x1800B9740 (VerFindFileW.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x18005D980 (GetSystemWindowsDirectoryW.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008B3FC (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent() )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryW(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryW(lpBuffer, uSize);
  return result;
}

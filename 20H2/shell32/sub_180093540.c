/*
 * XREFs of sub_180093540 @ 0x180093540
 * Callers:
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_1800933AC @ 0x1800933AC (sub_1800933AC.c)
 *     sub_1804DABA0 @ 0x1804DABA0 (sub_1804DABA0.c)
 *     sub_1804E2628 @ 0x1804E2628 (sub_1804E2628.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     GetCurrentProcessId @ 0x180112FFF (GetCurrentProcessId.c)
 *     ProcessIdToSessionId @ 0x1801135A4 (ProcessIdToSessionId.c)
 */

__int64 sub_180093540()
{
  unsigned int v0; // ebx
  DWORD CurrentProcessId; // eax
  DWORD pSessionId[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(4096) )
  {
    CurrentProcessId = GetCurrentProcessId();
    if ( ProcessIdToSessionId(CurrentProcessId, pSessionId) )
    {
      if ( (int)sub_180056860((char *)SubKey, 260LL, (const char *)L"Remote\\%d\\Control Panel\\Desktop", pSessionId[0]) >= 0 )
        return RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0LL, 0LL, 0LL) == 0;
    }
  }
  return v0;
}

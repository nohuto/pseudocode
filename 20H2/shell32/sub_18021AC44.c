/*
 * XREFs of sub_18021AC44 @ 0x18021AC44
 * Callers:
 *     sub_18035D530 @ 0x18035D530 (sub_18035D530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18021AC44(HWND a1)
{
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  GetWindowThreadProcessId(a1, &dwProcessId);
  return dwProcessId == GetCurrentProcessId();
}

/*
 * XREFs of sub_1804AE6A0 @ 0x1804AE6A0
 * Callers:
 *     sub_1804AE660 @ 0x1804AE660 (sub_1804AE660.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     InitOnceExecuteOnce @ 0x180112DBC (InitOnceExecuteOnce.c)
 *     sub_1804281A0 @ 0x1804281A0 (sub_1804281A0.c)
 */

__int64 __fastcall sub_1804AE6A0(HWND a1, _DWORD *a2)
{
  __int16 v4; // bx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  InitOnceExecuteOnce(&stru_1806DC110, sub_180565150, 0LL, 0LL);
  v4 = word_1806D71B8;
  if ( (unsigned __int16)GetClassLongW(a1, -32) != v4 && !(unsigned int)sub_1804281A0(a1, L"Shell_TrayWnd") )
    return 1LL;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId != GetCurrentProcessId() )
    return 1LL;
  if ( a2 )
    *a2 = 1;
  return 0LL;
}

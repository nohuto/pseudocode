/*
 * XREFs of ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804ADCC0
 * Callers:
 *     ?CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804ADC80 (-CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     InitOnceExecuteOnce_0 @ 0x180112EEC (InitOnceExecuteOnce_0.c)
 *     IsNamedWindow @ 0x1804277C0 (IsNamedWindow.c)
 */

__int64 __fastcall FindBrowserWindow_Callback(HWND a1, _DWORD *a2)
{
  unsigned __int16 v4; // bx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  InitOnceExecuteOnce_0(&stru_1806DC110, lambda_4d9b9e51c2828a2f445583dbda053d96_::_lambda_invoker_cdecl_, 0LL, 0LL);
  v4 = g_atomCabinetClass;
  if ( (unsigned __int16)GetClassLongW(a1, -32) != v4 && !(unsigned int)IsNamedWindow(a1, L"Shell_TrayWnd") )
    return 1LL;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId != GetCurrentProcessId() )
    return 1LL;
  if ( a2 )
    *a2 = 1;
  return 0LL;
}

/*
 * XREFs of RestartDialogEx @ 0x180256090
 * Callers:
 *     RestartDialog @ 0x180256080 (RestartDialog.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BD85C @ 0x1801BD85C (sub_1801BD85C.c)
 *     sub_1801BD940 @ 0x1801BD940 (sub_1801BD940.c)
 *     sub_1801BDA1C @ 0x1801BDA1C (sub_1801BDA1C.c)
 *     sub_180255E24 @ 0x180255E24 (sub_180255E24.c)
 */

int __stdcall RestartDialogEx(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn, DWORD dwReasonCode)
{
  int v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = 2;
  if ( pszPrompt && *pszPrompt == 35 )
  {
    v7 = ShellMessageBoxWrapW(hInstance, hwnd, pszPrompt + 1, 4272LL, 52);
  }
  else if ( dwReturn == 1 || dwReturn == 8 )
  {
    sub_1801BDA1C((__int64)hwnd, (__int64)pszPrompt, (__int64)&v7);
  }
  else if ( dwReturn )
  {
    sub_1801BD940((__int64)hwnd, (__int64)pszPrompt, (__int64)&v7);
  }
  else
  {
    sub_1801BD85C((__int64)hwnd, (__int64)pszPrompt, (__int64)&v7);
  }
  if ( v7 == 6 || v7 == 1 )
    sub_180255E24(dwReturn, dwReasonCode);
  return v7;
}

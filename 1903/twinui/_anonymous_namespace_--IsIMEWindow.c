/*
 * XREFs of _anonymous_namespace_::IsIMEWindow @ 0x1802E1D50
 * Callers:
 *     _lambda_ed95defc2d2a137cc11a14845db500d7_::operator() @ 0x1802DF404 (_lambda_ed95defc2d2a137cc11a14845db500d7_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::IsIMEWindow(HWND hwnd, bool *value)
{
  const char *v3; // r9
  WCHAR windowClass[12]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *value = 0;
  memset(windowClass, 0, 20);
  if ( !GetClassNameW(hwnd, windowClass, 10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x644u,
             "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v3);
  if ( !wcsncmp(windowClass, L"IME", 3uLL) )
    *value = 1;
  return 0LL;
}

/*
 * XREFs of _anonymous_namespace_::IsIMEWindow @ 0x18031A1D8
 * Callers:
 *     _lambda_47111a20c9836ba7ba6eba484088e0e4_::operator() @ 0x1803179BC (_lambda_47111a20c9836ba7ba6eba484088e0e4_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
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
             0x5DEu,
             "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v3);
  if ( !wcsncmp(windowClass, L"IME", 3uLL) )
    *value = 1;
  return 0LL;
}

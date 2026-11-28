/*
 * XREFs of _anonymous_namespace_::IsIMEWindow @ 0x1802E0DA0
 * Callers:
 *     _lambda_ed95defc2d2a137cc11a14845db500d7_::operator() @ 0x1802DE414 (_lambda_ed95defc2d2a137cc11a14845db500d7_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::IsIMEWindow(HWND a1, _BYTE *a2)
{
  const char *v3; // r9
  WCHAR ClassName[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  *(_QWORD *)ClassName = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( !GetClassNameW(a1, ClassName, 10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x644,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v3);
  if ( !wcsncmp((const wchar_t *)ClassName, L"IME", 3uLL) )
    *a2 = 1;
  return 0LL;
}

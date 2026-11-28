/*
 * XREFs of _anonymous_namespace_::IsIMEWindow @ 0x18025B608
 * Callers:
 *     _lambda_3c2574cc716938d20f88bb735c05d5fc_::operator() @ 0x180258754 (_lambda_3c2574cc716938d20f88bb735c05d5fc_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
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
             (void *)0x5DE,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v3);
  if ( !wcsncmp((const wchar_t *)ClassName, L"IME", 3uLL) )
    *a2 = 1;
  return 0LL;
}

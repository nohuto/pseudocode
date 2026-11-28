/*
 * XREFs of _lambda_a83387423606f8db23d84fc287a8b058_::operator() @ 0x18011E850
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a83387423606f8db23d84fc287a8b058___::Run @ 0x18011E930 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a83387423606f8db23d84fc287a8b058___--Run.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D6CDC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall lambda_a83387423606f8db23d84fc287a8b058_::operator()(__int64 a1)
{
  const char *v2; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.hwnd = *(HWND *)a1;
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 8);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 67109120;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x766,
      (unsigned int)"shell\\shell32\\confirmationui.cpp",
      v2);
}

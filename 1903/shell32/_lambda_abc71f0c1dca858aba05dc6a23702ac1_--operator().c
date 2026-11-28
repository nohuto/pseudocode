/*
 * XREFs of _lambda_abc71f0c1dca858aba05dc6a23702ac1_::operator() @ 0x18011599C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abc71f0c1dca858aba05dc6a23702ac1___::Run @ 0x180115A90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abc71f0c1dca858aba05dc6a23702ac1___--Run.c)
 * Callees:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DA850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall lambda_abc71f0c1dca858aba05dc6a23702ac1_::operator()(__int64 a1)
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
      (void *)0x787,
      (unsigned int)"shell\\shell32\\confirmationui.cpp",
      v2);
}

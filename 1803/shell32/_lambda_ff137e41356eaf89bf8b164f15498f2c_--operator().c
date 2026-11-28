/*
 * XREFs of _lambda_ff137e41356eaf89bf8b164f15498f2c_::operator() @ 0x18034E2C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ff137e41356eaf89bf8b164f15498f2c___::Run @ 0x180350780 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ff137e41356eaf89bf8b164f15498f2c___--Run.c)
 * Callees:
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800DD154 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall lambda_ff137e41356eaf89bf8b164f15498f2c_::operator()(__int64 a1)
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
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x764, (__int64)"shell\\shell32\\confirmationui.cpp", v2);
}

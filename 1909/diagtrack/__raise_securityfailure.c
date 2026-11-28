/*
 * XREFs of __raise_securityfailure @ 0x18000B68C
 * Callers:
 *     __report_gsfailure @ 0x18000B6F0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18000B7E4 (__report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x18000C35C (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_180385900 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_180385900 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

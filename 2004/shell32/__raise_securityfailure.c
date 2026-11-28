/*
 * XREFs of __raise_securityfailure @ 0x1801117E8
 * Callers:
 *     __report_gsfailure @ 0x180111850 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180111944 (__report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x1801125AC (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_1806D6230 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_1806D6230 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

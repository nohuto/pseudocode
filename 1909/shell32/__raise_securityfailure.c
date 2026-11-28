/*
 * XREFs of __raise_securityfailure @ 0x180105DA8
 * Callers:
 *     __report_gsfailure @ 0x180105E10 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180105F04 (__report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x1801069D0 (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_18067C470 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_18067C470 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

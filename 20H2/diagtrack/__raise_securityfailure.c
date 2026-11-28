/*
 * XREFs of __raise_securityfailure @ 0x180154928
 * Callers:
 *     __report_gsfailure @ 0x180154990 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180154A84 (__report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x1801555C0 (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_180384300 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_180384300 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

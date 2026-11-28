/*
 * XREFs of __raise_securityfailure @ 0x180163638
 * Callers:
 *     __report_gsfailure @ 0x1801636A0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180163794 (__report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x1801642D0 (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_18037F1C0 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_18037F1C0 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

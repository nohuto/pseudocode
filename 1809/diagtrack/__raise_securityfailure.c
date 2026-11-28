/*
 * XREFs of __raise_securityfailure @ 0x18000B56C
 * Callers:
 *     __report_gsfailure @ 0x18000B5D0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18000B6C4 (__report_securityfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x18000C230 (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_1803444A0 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_1803444A0 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

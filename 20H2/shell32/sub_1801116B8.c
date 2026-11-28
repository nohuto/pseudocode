/*
 * XREFs of sub_1801116B8 @ 0x1801116B8
 * Callers:
 *     __report_gsfailure @ 0x180111720 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180111814 (__report_securityfailure.c)
 * Callees:
 *     sub_18011247C @ 0x18011247C (sub_18011247C.c)
 */

BOOL __fastcall sub_1801116B8(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_1806D6230 = IsDebuggerPresent();
  sub_18011247C(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_1806D6230 )
    sub_18011247C(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

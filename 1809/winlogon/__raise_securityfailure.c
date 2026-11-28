/*
 * XREFs of __raise_securityfailure @ 0x140034044
 * Callers:
 *     __report_gsfailure @ 0x140034080 (__report_gsfailure.c)
 *     sub_1400341F8 @ 0x1400341F8 (sub_1400341F8.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

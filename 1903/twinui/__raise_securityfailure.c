/*
 * XREFs of __raise_securityfailure @ 0x1800AE2E0
 * Callers:
 *     __report_gsfailure @ 0x1800AE320 (__report_gsfailure.c)
 *     __report_rangecheckfailure @ 0x1800AE498 (__report_rangecheckfailure.c)
 * Callees:
 *     <none>
 */

void __fastcall _raise_securityfailure(_EXCEPTION_POINTERS *ExceptionPointers)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionPointers);
  CurrentProcess = GetCurrentProcess();
  TerminateProcess(CurrentProcess, 0xC0000409);
}

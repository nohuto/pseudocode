/*
 * XREFs of RaiseFailFastException @ 0x18012D710
 * Callers:
 *     TerminateProcessOnMemoryExhaustion @ 0x18012D9C0 (TerminateProcessOnMemoryExhaustion.c)
 *     UnhandledExceptionFilter @ 0x18012DB70 (UnhandledExceptionFilter.c)
 * Callees:
 *     TerminateProcess @ 0x1800843B0 (TerminateProcess.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     SignalStartWerSvc @ 0x18012D8D4 (SignalStartWerSvc.c)
 *     WaitForWerSvc @ 0x18012E1E0 (WaitForWerSvc.c)
 */

void __stdcall RaiseFailFastException(PEXCEPTION_RECORD pExceptionRecord, PCONTEXT pContextRecord, DWORD dwFlags)
{
  char v3; // r14
  EXCEPTION_RECORD *p_ExceptionRecord; // rbx
  int v6; // ebp
  int v7; // eax
  ULONG Response; // [rsp+30h] [rbp-5A8h] BYREF
  unsigned int SystemInformation; // [rsp+38h] [rbp-5A0h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+40h] [rbp-598h] BYREF
  _CONTEXT ContextRecord; // [rsp+E0h] [rbp-4F8h] BYREF
  void *retaddr; // [rsp+5D8h] [rbp+0h]

  v3 = dwFlags;
  p_ExceptionRecord = pExceptionRecord;
  if ( pExceptionRecord )
  {
    pExceptionRecord->ExceptionFlags |= 1u;
    if ( (dwFlags & 1) != 0 )
      pExceptionRecord->ExceptionAddress = retaddr;
  }
  else
  {
    memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
    p_ExceptionRecord = &ExceptionRecord;
    ExceptionRecord.ExceptionAddress = retaddr;
    ExceptionRecord.ExceptionCode = -1073740286;
    ExceptionRecord.ExceptionFlags = 1;
  }
  if ( pContextRecord )
  {
    v6 = 0;
  }
  else
  {
    memset_0(&ContextRecord, 0, sizeof(ContextRecord));
    pContextRecord = &ContextRecord;
    RtlCaptureContext(&ContextRecord);
    v6 = 1;
  }
  if ( BasepIsSecureProcess )
  {
    if ( v6 )
      RtlRaiseNoncontinuableException(p_ExceptionRecord, pContextRecord);
    NtRaiseException(p_ExceptionRecord, pContextRecord, 0);
LABEL_21:
    TerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, p_ExceptionRecord->ExceptionCode);
    return;
  }
  if ( (int)SignalStartWerSvc() < 0
    || NtQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL) < 0
    || (v7 = WaitForWerSvc(SystemInformation), v7 < 0)
    || v7 == 258 )
  {
    if ( (v3 & 2) == 0 )
      NtRaiseHardError(p_ExceptionRecord->ExceptionCode | 0x10000000, 0, 0, 0LL, 1u, &Response);
    goto LABEL_21;
  }
  if ( v6 )
    RtlRaiseNoncontinuableException(p_ExceptionRecord, pContextRecord);
  NtRaiseException(p_ExceptionRecord, pContextRecord, 0);
}

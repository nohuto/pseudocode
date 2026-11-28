/*
 * XREFs of RaiseFailFastException @ 0x180100580
 * Callers:
 *     TerminateProcessOnMemoryExhaustion @ 0x180100800 (TerminateProcessOnMemoryExhaustion.c)
 *     UnhandledExceptionFilter @ 0x1801009B0 (UnhandledExceptionFilter.c)
 * Callees:
 *     TerminateProcess @ 0x18007EF60 (TerminateProcess.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     SignalStartWerSvc @ 0x180100720 (SignalStartWerSvc.c)
 *     WaitForWerSvc @ 0x180101020 (WaitForWerSvc.c)
 */

void __stdcall RaiseFailFastException(PEXCEPTION_RECORD pExceptionRecord, PCONTEXT pContextRecord, DWORD dwFlags)
{
  char v3; // si
  EXCEPTION_RECORD *p_ExceptionRecord; // rbx
  int v6; // eax
  ULONG Response; // [rsp+30h] [rbp-598h] BYREF
  unsigned int SystemInformation; // [rsp+38h] [rbp-590h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+40h] [rbp-588h] BYREF
  _CONTEXT ContextRecord; // [rsp+E0h] [rbp-4E8h] BYREF
  void *retaddr; // [rsp+5C8h] [rbp+0h]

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
  if ( !pContextRecord )
  {
    memset_0(&ContextRecord, 0, sizeof(ContextRecord));
    pContextRecord = &ContextRecord;
    RtlCaptureContext(&ContextRecord);
  }
  if ( BasepIsSecureProcess )
  {
    NtRaiseException(p_ExceptionRecord, pContextRecord, 0);
  }
  else
  {
    if ( (int)SignalStartWerSvc() >= 0
      && NtQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL) >= 0 )
    {
      v6 = WaitForWerSvc(SystemInformation);
      if ( v6 >= 0 && v6 != 258 && (MEMORY[0x7FFE02F0] & 1) != 0 )
      {
        NtRaiseException(p_ExceptionRecord, pContextRecord, 0);
        return;
      }
    }
    if ( (v3 & 2) == 0 )
      NtRaiseHardError(p_ExceptionRecord->ExceptionCode | 0x10000000, 0, 0, 0LL, 1u, &Response);
  }
  TerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, p_ExceptionRecord->ExceptionCode);
}

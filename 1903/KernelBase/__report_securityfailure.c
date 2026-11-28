/*
 * XREFs of __report_securityfailure @ 0x180089B9C
 * Callers:
 *     __report_rangecheckfailure @ 0x180089B80 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180089A04 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x180089E24 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_18026B290 = retaddr;
  dword_18026B280 = -1073740791;
  dword_18026B284 = 1;
  dword_18026B298 = 1;
  unk_18026B2A0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

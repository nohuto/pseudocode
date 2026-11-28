/*
 * XREFs of __report_securityfailure @ 0x180088DCC
 * Callers:
 *     __report_rangecheckfailure @ 0x180088DB0 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180088C34 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x180089054 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180266510 = retaddr;
  dword_180266500 = -1073740791;
  dword_180266504 = 1;
  dword_180266518 = 1;
  unk_180266520 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

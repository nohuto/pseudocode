/*
 * XREFs of __report_securityfailure @ 0x18008E88C
 * Callers:
 *     __report_rangecheckfailure @ 0x18008E870 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x18008E6F4 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x18008EB14 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_18028B2D0 = retaddr;
  dword_18028B2C0 = -1073740791;
  dword_18028B2C4 = 1;
  dword_18028B2D8 = 1;
  unk_18028B2E0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

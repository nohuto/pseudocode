/*
 * XREFs of __report_securityfailure @ 0x18007AAFC
 * Callers:
 *     __report_rangecheckfailure @ 0x18007AAE8 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x18007A980 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x18007AD58 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_18023D4F0 = retaddr;
  dword_18023D4E0 = -1073740791;
  dword_18023D4E4 = 1;
  dword_18023D4F8 = 1;
  unk_18023D500 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

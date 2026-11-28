/*
 * XREFs of __report_securityfailure @ 0x180163794
 * Callers:
 *     __report_rangecheckfailure @ 0x180163778 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180163638 (__raise_securityfailure.c)
 *     capture_current_context @ 0x180163838 (capture_current_context.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_18037EC60 = retaddr;
  dword_18037EC50 = -1073740791;
  dword_18037EC54 = 1;
  dword_18037EC68 = 1;
  unk_18037EC70 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

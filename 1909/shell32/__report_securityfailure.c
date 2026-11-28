/*
 * XREFs of __report_securityfailure @ 0x180105F04
 * Callers:
 *     __report_rangecheckfailure @ 0x180105EE8 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180105DA8 (__raise_securityfailure.c)
 *     capture_current_context @ 0x180105FA8 (capture_current_context.c)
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
  qword_18067BF10 = retaddr;
  dword_18067BF00 = -1073740791;
  dword_18067BF04 = 1;
  dword_18067BF18 = 1;
  unk_18067BF20 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

/*
 * XREFs of __report_securityfailure @ 0x180111944
 * Callers:
 *     __report_rangecheckfailure @ 0x180111928 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x1801117E8 (__raise_securityfailure.c)
 *     capture_current_context @ 0x1801119E8 (capture_current_context.c)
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
  qword_1806D5CD0 = retaddr;
  dword_1806D5CC0 = -1073740791;
  dword_1806D5CC4 = 1;
  dword_1806D5CD8 = 1;
  unk_1806D5CE0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

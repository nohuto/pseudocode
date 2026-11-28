/*
 * XREFs of __report_securityfailure @ 0x180111814
 * Callers:
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 * Callees:
 *     sub_1801116B8 @ 0x1801116B8 (sub_1801116B8.c)
 *     capture_current_context @ 0x1801118B8 (capture_current_context.c)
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
  sub_1801116B8((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

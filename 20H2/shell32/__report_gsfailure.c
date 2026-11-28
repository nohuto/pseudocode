/*
 * XREFs of __report_gsfailure @ 0x180111720
 * Callers:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 * Callees:
 *     sub_1801116B8 @ 0x1801116B8 (sub_1801116B8.c)
 *     capture_previous_context @ 0x18011192C (capture_previous_context.c)
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t _StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = _StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1806D5CD0 = retaddr;
  ContextRecord.Rcx = v2;
  dword_1806D5CC0 = -1073740791;
  dword_1806D5CC4 = 1;
  dword_1806D5CD8 = 1;
  unk_1806D5CE0 = 2LL;
  sub_1801116B8((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

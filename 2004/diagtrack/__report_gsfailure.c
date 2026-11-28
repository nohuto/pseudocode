/*
 * XREFs of __report_gsfailure @ 0x18015D290
 * Callers:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 * Callees:
 *     __raise_securityfailure @ 0x18015D228 (__raise_securityfailure.c)
 *     capture_previous_context @ 0x18015D49C (capture_previous_context.c)
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180380D60 = retaddr;
  ContextRecord.Rcx = v2;
  dword_180380D50 = -1073740791;
  dword_180380D54 = 1;
  dword_180380D68 = 1;
  unk_180380D70 = 2LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

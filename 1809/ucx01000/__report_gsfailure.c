/*
 * XREFs of __report_gsfailure @ 0x1C001E7E0
 * Callers:
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 * Callees:
 *     <none>
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  __fastfail(2u);
}

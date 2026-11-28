/*
 * XREFs of __crt_debugger_hook @ 0x1800EEDA0
 * Callers:
 *     __scrt_fastfail @ 0x1800EEC40 (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void __fastcall _crt_debugger_hook(int _Reserved)
{
  debugger_hook_dummy = 0;
}

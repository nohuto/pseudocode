/*
 * XREFs of __crt_debugger_hook @ 0x18000BC80
 * Callers:
 *     __raise_securityfailure @ 0x18000B174 (__raise_securityfailure.c)
 *     __scrt_fastfail @ 0x18000BC88 (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}

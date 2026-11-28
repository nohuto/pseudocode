/*
 * XREFs of __crt_debugger_hook @ 0x18000C230
 * Callers:
 *     __raise_securityfailure @ 0x18000B56C (__raise_securityfailure.c)
 *     __scrt_fastfail @ 0x18000C240 (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}

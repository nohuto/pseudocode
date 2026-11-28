/*
 * XREFs of __crt_debugger_hook @ 0x18000C15C
 * Callers:
 *     __raise_securityfailure @ 0x18000B48C (__raise_securityfailure.c)
 *     __scrt_fastfail @ 0x18000C16C (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}

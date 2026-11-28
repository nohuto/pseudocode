/*
 * XREFs of __crt_debugger_hook @ 0x1801125AC
 * Callers:
 *     __raise_securityfailure @ 0x1801117E8 (__raise_securityfailure.c)
 *     __scrt_fastfail @ 0x1801125BC (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}

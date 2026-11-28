/*
 * XREFs of __report_rangecheckfailure @ 0x18000B5C8
 * Callers:
 *     inflate_table @ 0x1801EC030 (inflate_table.c)
 * Callees:
 *     __report_securityfailure @ 0x18000B5E4 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}

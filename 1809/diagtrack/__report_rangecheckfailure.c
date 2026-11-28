/*
 * XREFs of __report_rangecheckfailure @ 0x18000B6A8
 * Callers:
 *     inflate_table @ 0x1801E32D0 (inflate_table.c)
 * Callees:
 *     __report_securityfailure @ 0x18000B6C4 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}

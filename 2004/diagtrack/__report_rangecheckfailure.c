/*
 * XREFs of __report_rangecheckfailure @ 0x18015D368
 * Callers:
 *     inflate_table @ 0x1800C66C8 (inflate_table.c)
 * Callees:
 *     __report_securityfailure @ 0x18015D384 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}

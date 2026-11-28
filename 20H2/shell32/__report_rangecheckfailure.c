/*
 * XREFs of __report_rangecheckfailure @ 0x1801117F8
 * Callers:
 *     sub_18008E1F4 @ 0x18008E1F4 (sub_18008E1F4.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     SheChangeDirExW @ 0x1801B63D0 (SheChangeDirExW.c)
 *     sub_1801B8CDC @ 0x1801B8CDC (sub_1801B8CDC.c)
 *     sub_1801CE4CC @ 0x1801CE4CC (sub_1801CE4CC.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1801D695C @ 0x1801D695C (sub_1801D695C.c)
 *     sub_18021DEA4 @ 0x18021DEA4 (sub_18021DEA4.c)
 *     sub_18021EA74 @ 0x18021EA74 (sub_18021EA74.c)
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 *     sub_1802239DC @ 0x1802239DC (sub_1802239DC.c)
 *     sub_18023CE54 @ 0x18023CE54 (sub_18023CE54.c)
 *     sub_1802B2360 @ 0x1802B2360 (sub_1802B2360.c)
 *     ??$common_chdir@_W@@YAHQEB_W@Z @ 0x1802B9C14 (--$common_chdir@_W@@YAHQEB_W@Z.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_180394E68 @ 0x180394E68 (sub_180394E68.c)
 *     sub_1803A3740 @ 0x1803A3740 (sub_1803A3740.c)
 *     sub_1803F9218 @ 0x1803F9218 (sub_1803F9218.c)
 *     sub_1803F9460 @ 0x1803F9460 (sub_1803F9460.c)
 *     sub_1804B97A0 @ 0x1804B97A0 (sub_1804B97A0.c)
 *     sub_18052EAB8 @ 0x18052EAB8 (sub_18052EAB8.c)
 *     sub_1805463A0 @ 0x1805463A0 (sub_1805463A0.c)
 * Callees:
 *     __report_securityfailure @ 0x180111814 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}

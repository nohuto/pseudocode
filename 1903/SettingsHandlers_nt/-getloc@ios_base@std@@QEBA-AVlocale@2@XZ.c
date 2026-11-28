/*
 * XREFs of ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800CEB30
 * Callers:
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1800254E4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 * Callees:
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800B71F4 (--0locale@std@@QEAA@AEBV01@@Z.c)
 */

std::locale *__fastcall std::ios_base::getloc(__int64 a1, std::locale *a2)
{
  std::locale::locale(a2, *(const struct std::locale **)(a1 + 64));
  return a2;
}

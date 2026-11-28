/*
 * XREFs of sub_18003AE38 @ 0x18003AE38
 * Callers:
 *     sub_180002210 @ 0x180002210 (sub_180002210.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *sub_18003AE38()
{
  _RTL_CRITICAL_SECTION *result; // rax

  dword_1806D7268 = -1;
  result = &stru_1806D7230;
  byte_1806D7260 = 0;
  *(_OWORD *)&pv = 0LL;
  *(_OWORD *)&stru_1806D7230.DebugInfo = 0LL;
  *(_OWORD *)&stru_1806D7230.OwningThread = 0LL;
  *(_OWORD *)&stru_1806D7230.SpinCount = 0LL;
  xmmword_1806D7280 = 0LL;
  return result;
}

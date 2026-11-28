/*
 * XREFs of sub_1800AA3B4 @ 0x1800AA3B4
 * Callers:
 *     sub_1800022E0 @ 0x1800022E0 (sub_1800022E0.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *sub_1800AA3B4()
{
  InitializeCriticalSection(&stru_1806D8E70);
  qword_1806D8E98 = 0LL;
  return &stru_1806D8E70;
}

/*
 * XREFs of sub_18043ADE4 @ 0x18043ADE4
 * Callers:
 *     sub_1800DF774 @ 0x1800DF774 (sub_1800DF774.c)
 *     __multtenpow12 @ 0x1800DFEE8 (__multtenpow12.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 */

void __fastcall sub_18043ADE4(_DWORD *a1)
{
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9608);
  ++*a1;
  LeaveCriticalSection(&stru_1806D9608);
}

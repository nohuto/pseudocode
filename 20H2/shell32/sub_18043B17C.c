/*
 * XREFs of sub_18043B17C @ 0x18043B17C
 * Callers:
 *     __multtenpow12 @ 0x1800DFEE8 (__multtenpow12.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 */

__int64 __fastcall sub_18043B17C(__int64 a1)
{
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9608);
  LODWORD(a1) = *(_DWORD *)(a1 + 584);
  LeaveCriticalSection(&stru_1806D9608);
  return (unsigned int)a1;
}

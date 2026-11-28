/*
 * XREFs of sub_18030E548 @ 0x18030E548
 * Callers:
 *     sub_18030E580 @ 0x18030E580 (sub_18030E580.c)
 *     sub_180319760 @ 0x180319760 (sub_180319760.c)
 * Callees:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 */

__int64 __fastcall sub_18030E548(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == -2147024875 )
  {
    result = sub_180029384(&stru_1806D43C0, a1[1]);
    *a1 = result;
  }
  return result;
}

/*
 * XREFs of sub_1800CFCD4 @ 0x1800CFCD4
 * Callers:
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 * Callees:
 *     sub_1800CFD24 @ 0x1800CFD24 (sub_1800CFD24.c)
 *     sub_1800CFE84 @ 0x1800CFE84 (sub_1800CFE84.c)
 */

__int64 __fastcall sub_1800CFCD4(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 result; // rax

  v2 = (char *)qword_1806D71A8;
  result = sub_1800CFE84((char *)qword_1806D71A8 + 40);
  if ( (int)result >= 0 )
  {
    result = sub_1800CFD24(v2 + 8, a2);
    if ( (int)result >= 0 )
      return sub_1800CFD24(v2 + 24, a2);
  }
  return result;
}

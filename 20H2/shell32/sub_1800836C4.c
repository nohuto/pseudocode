/*
 * XREFs of sub_1800836C4 @ 0x1800836C4
 * Callers:
 *     sub_1800825A8 @ 0x1800825A8 (sub_1800825A8.c)
 * Callees:
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800836C4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( qword_1806D73D8 )
  {
    result = sub_1800B01D8(qword_1806D73D8, a2, 0LL, 0LL);
    if ( qword_1806D73D8 )
      result = sub_180111ECC(qword_1806D73D8);
    qword_1806D73D8 = 0LL;
  }
  return result;
}

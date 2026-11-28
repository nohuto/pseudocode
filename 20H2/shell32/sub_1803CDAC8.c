/*
 * XREFs of sub_1803CDAC8 @ 0x1803CDAC8
 * Callers:
 *     sub_180240C30 @ 0x180240C30 (sub_180240C30.c)
 *     SHELL32_GetRatingBucket @ 0x1802A9F50 (SHELL32_GetRatingBucket.c)
 *     SHELL32_NormalizeRating_0 @ 0x1803CCB6C (SHELL32_NormalizeRating_0.c)
 *     SHELL32_SimpleRatingToFilterCondition_0 @ 0x1803CCF90 (SHELL32_SimpleRatingToFilterCondition_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CDAC8(unsigned int a1)
{
  __int64 result; // rax
  unsigned int *v2; // rdx

  result = 0LL;
  if ( a1 != -10 )
  {
    v2 = (unsigned int *)&unk_18063A43C;
    do
    {
      if ( a1 < *v2 )
        break;
      result = (unsigned int)(result + 1);
      ++v2;
    }
    while ( (unsigned int)(result + 1) < 6 );
  }
  return result;
}

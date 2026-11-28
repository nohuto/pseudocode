/*
 * XREFs of sub_180005DC4 @ 0x180005DC4
 * Callers:
 *     sub_180005C98 @ 0x180005C98 (sub_180005C98.c)
 *     sub_180296C6C @ 0x180296C6C (sub_180296C6C.c)
 *     sub_180297740 @ 0x180297740 (sub_180297740.c)
 *     sub_180298074 @ 0x180298074 (sub_180298074.c)
 *     sub_18033F4DC @ 0x18033F4DC (sub_18033F4DC.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 *     sub_180459410 @ 0x180459410 (sub_180459410.c)
 *     sub_1804596C0 @ 0x1804596C0 (sub_1804596C0.c)
 *     sub_180514DD8 @ 0x180514DD8 (sub_180514DD8.c)
 * Callees:
 *     <none>
 */

char *__fastcall sub_180005DC4(unsigned int *a1, unsigned int a2)
{
  char *result; // rax

  result = 0LL;
  if ( a1 && (a2 == -1 || a2 < *a1) )
    return (char *)a1 + a1[a2 + 2];
  return result;
}

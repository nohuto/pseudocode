/*
 * XREFs of sub_1800187FC @ 0x1800187FC
 * Callers:
 *     sub_180018700 @ 0x180018700 (sub_180018700.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

char **__fastcall sub_1800187FC(char **a1, SIZE_T a2)
{
  char *v4; // rax

  v4 = (char *)LocalAlloc(0, a2);
  *a1 = v4;
  if ( v4 && v4 != &v4[a2] )
    memset(v4, 0, a2);
  return a1;
}

/*
 * XREFs of sub_180286C28 @ 0x180286C28
 * Callers:
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 *     sub_18012C1F0 @ 0x18012C1F0 (sub_18012C1F0.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_180283CF8 @ 0x180283CF8 (sub_180283CF8.c)
 */

char *__fastcall sub_180286C28(char *a1, const void *a2, unsigned __int64 a3)
{
  char *v4; // rsi
  __int64 v5; // rbx

  if ( a3 > *((_QWORD *)a1 + 3) )
    return (char *)sub_180283CF8((__int64)a1, a3, a3, a2);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v4 = *(char **)a1;
  *((_QWORD *)a1 + 2) = a3;
  v5 = 2 * a3;
  memmove(v4, a2, 2 * a3);
  *(_WORD *)&v4[v5] = 0;
  return a1;
}

/*
 * XREFs of sub_180519DA0 @ 0x180519DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 */

_QWORD *__fastcall sub_180519DA0(_QWORD *lpMem, char a2)
{
  LPVOID *v4; // rcx

  *lpMem = &off_18059B058;
  v4 = (LPVOID *)lpMem[1];
  if ( v4 )
  {
    sub_180069B90(v4);
    lpMem[1] = 0LL;
  }
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}

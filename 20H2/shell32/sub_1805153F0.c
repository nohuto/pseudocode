/*
 * XREFs of sub_1805153F0 @ 0x1805153F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

char *__fastcall sub_1805153F0(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_18059FDC0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 24));
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}

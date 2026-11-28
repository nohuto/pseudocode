/*
 * XREFs of sub_18043289C @ 0x18043289C
 * Callers:
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 * Callees:
 *     sub_180432A30 @ 0x180432A30 (sub_180432A30.c)
 */

int *__fastcall sub_18043289C(__int64 a1)
{
  int *result; // rax
  int v2; // ebx
  int v4; // edi

  result = *(int **)(a1 + 176);
  v2 = 0;
  if ( result )
    v4 = *result;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    do
      result = (int *)sub_180432A30(a1, (unsigned int)v2++, 1LL);
    while ( v2 < v4 );
  }
  return result;
}

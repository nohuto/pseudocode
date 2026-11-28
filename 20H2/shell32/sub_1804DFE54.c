/*
 * XREFs of sub_1804DFE54 @ 0x1804DFE54
 * Callers:
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

int *__fastcall sub_1804DFE54(int **a1)
{
  int *result; // rax
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rsi

  result = *a1;
  if ( *a1 )
    v3 = *result;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      result = (int *)sub_1800A7B40(*a1, v5--);
      result[372] = 0;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return result;
}

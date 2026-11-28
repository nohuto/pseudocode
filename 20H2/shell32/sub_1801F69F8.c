/*
 * XREFs of sub_1801F69F8 @ 0x1801F69F8
 * Callers:
 *     sub_1800C6680 @ 0x1800C6680 (sub_1800C6680.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_180201500 @ 0x180201500 (sub_180201500.c)
 */

int *__fastcall sub_1801F69F8(__int64 a1)
{
  int *result; // rax
  int v3; // ebx

  result = *(int **)(a1 + 856);
  if ( result )
    v3 = *result;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    result = (int *)sub_1800A0920(*(_QWORD *)(a1 + 856), v3);
    if ( result[6] )
    {
      if ( *(_QWORD *)result )
      {
        sub_180201500(result, 0LL);
        result = (int *)sub_1800AA5A0(*(int **)(a1 + 856), v3);
      }
    }
  }
  return result;
}

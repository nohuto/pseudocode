/*
 * XREFs of sub_1804A0E80 @ 0x1804A0E80
 * Callers:
 *     sub_1800243D0 @ 0x1800243D0 (sub_1800243D0.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804AD070 @ 0x1804AD070 (sub_1804AD070.c)
 *     sub_1804ADDFC @ 0x1804ADDFC (sub_1804ADDFC.c)
 */

int *__fastcall sub_1804A0E80(__int64 a1)
{
  int *result; // rax
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v7; // rax

  result = *(int **)(a1 + 48);
  if ( result )
    v3 = *result;
  else
    v3 = 0;
  v4 = v3 - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    do
    {
      result = (int *)sub_1800A7B40(*(int **)(a1 + 48), v5);
      if ( result )
      {
        result = (int *)sub_1800A7B40(*(int **)(a1 + 48), v5);
        if ( *(int **)(a1 + 40) != result )
        {
          v6 = sub_1800A7B40(*(int **)(a1 + 48), v5);
          sub_1804ADDFC(v6, 1028LL, 0LL, 0LL);
          v7 = (void *)sub_1800A7B40(*(int **)(a1 + 48), v5);
          sub_1804AD070(v7);
          result = (int *)sub_1800A6310(*(_QWORD *)(a1 + 48), v4);
        }
      }
      --v5;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return result;
}

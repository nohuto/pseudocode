/*
 * XREFs of sub_180569D90 @ 0x180569D90
 * Callers:
 *     sub_180569124 @ 0x180569124 (sub_180569124.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180569E2C @ 0x180569E2C (sub_180569E2C.c)
 */

char __fastcall sub_180569D90(int **a1, int **a2)
{
  char result; // al
  unsigned int v5; // esi
  int v6; // ecx
  unsigned int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // rax

  if ( a1 == a2 )
    return 1;
  if ( *a1 )
    v5 = **a1;
  else
    v5 = 0;
  if ( *a2 )
    v6 = **a2;
  else
    v6 = 0;
  if ( v5 != v6 )
    return 0;
  result = 1;
  v7 = 0;
  do
  {
    if ( v7 >= v5 )
      break;
    v8 = sub_1800A7B40(*a2, v7);
    v9 = sub_1800A7B40(*a1, v7);
    result = sub_180569E2C(v9, v8);
    ++v7;
  }
  while ( result );
  return result;
}

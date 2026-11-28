/*
 * XREFs of sub_180258C48 @ 0x180258C48
 * Callers:
 *     sub_1802567D8 @ 0x1802567D8 (sub_1802567D8.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_180258C48(__int64 a1, __int64 a2, int **a3)
{
  unsigned int v4; // edi
  __int64 i; // rbx
  int *v6; // rcx
  __int64 v7; // rax

  v4 = 8;
  for ( i = 0LL; ; ++i )
  {
    v6 = *a3;
    if ( !*a3 || i >= *v6 )
      break;
    v7 = sub_1800A7B40(v6, i);
    if ( v7 )
      v4 += *(unsigned __int16 *)(v7 + 2);
  }
  return v4;
}

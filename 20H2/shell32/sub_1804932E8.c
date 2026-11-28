/*
 * XREFs of sub_1804932E8 @ 0x1804932E8
 * Callers:
 *     sub_1804930C0 @ 0x1804930C0 (sub_1804930C0.c)
 *     sub_1804953E8 @ 0x1804953E8 (sub_1804953E8.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804931F0 @ 0x1804931F0 (sub_1804931F0.c)
 */

__int64 __fastcall sub_1804932E8(__int64 a1, __int64 a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // ebx
  int i; // edi
  __int64 v8; // rax

  v2 = *(int **)(a1 + 8);
  result = 0LL;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( (int)result < 0 )
      break;
    v8 = sub_1800A7B40(*(int **)(a1 + 8), i);
    result = sub_1804931F0(v8, a2);
  }
  return result;
}

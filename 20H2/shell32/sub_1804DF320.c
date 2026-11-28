/*
 * XREFs of sub_1804DF320 @ 0x1804DF320
 * Callers:
 *     sub_1804DA780 @ 0x1804DA780 (sub_1804DA780.c)
 *     sub_1804DCF84 @ 0x1804DCF84 (sub_1804DCF84.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1804DF320(__int64 a1, int a2, _WORD *a3)
{
  int **v3; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rax

  v3 = *(int ***)(a1 + 16);
  v5 = -2147467259;
  if ( v3 )
  {
    v6 = sub_1800A7B40(*v3, a2);
    if ( v6 )
      return (unsigned int)sub_180055790(a3, 128LL, v6 + 1212);
  }
  return v5;
}

/*
 * XREFs of sub_18052BBC0 @ 0x18052BBC0
 * Callers:
 *     sub_18052B550 @ 0x18052B550 (sub_18052B550.c)
 *     sub_18052B6E0 @ 0x18052B6E0 (sub_18052B6E0.c)
 *     sub_18052B960 @ 0x18052B960 (sub_18052B960.c)
 *     sub_18052BC8C @ 0x18052BC8C (sub_18052BC8C.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_18052BC34 @ 0x18052BC34 (sub_18052BC34.c)
 */

__int64 __fastcall sub_18052BBC0(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rbp
  unsigned int v6; // edi
  __int64 v7; // rax

  v3 = a2;
  v6 = 1;
  if ( a3 )
    *a3 = 0LL;
  if ( sub_18052BC34(a1) )
  {
    v7 = sub_1800A7B40(*(int **)(a1 + 96), v3);
    if ( v7 )
    {
      if ( a3 )
        *a3 = v7;
      return 0;
    }
  }
  return v6;
}

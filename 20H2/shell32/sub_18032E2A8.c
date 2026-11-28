/*
 * XREFs of sub_18032E2A8 @ 0x18032E2A8
 * Callers:
 *     sub_180331B44 @ 0x180331B44 (sub_180331B44.c)
 *     sub_180333128 @ 0x180333128 (sub_180333128.c)
 * Callees:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 *     sub_180078858 @ 0x180078858 (sub_180078858.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180330460 @ 0x180330460 (sub_180330460.c)
 */

__int64 __fastcall sub_18032E2A8(__int64 a1, void **a2)
{
  int v3; // edi
  void **v4; // rax
  void **v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (void **)sub_1801119B0(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    *v4 = &off_1805BC4F0;
    *((_DWORD *)v4 + 2) = 1;
    v4[3] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( sub_180078858(v5 + 3, 5) )
    {
      v3 = sub_180008040(0LL, (__int64)&xmmword_1805F61D8, &stru_1805F8EE8, v5 + 2);
      if ( v3 >= 0 )
        v3 = QISearch(v5, &stru_1805AD930, &stru_18060F610, a2);
    }
    else
    {
      v3 = -2147467259;
    }
    sub_180330460(v5);
  }
  return (unsigned int)v3;
}

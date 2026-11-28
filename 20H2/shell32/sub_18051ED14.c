/*
 * XREFs of sub_18051ED14 @ 0x18051ED14
 * Callers:
 *     sub_18041FE80 @ 0x18041FE80 (sub_18041FE80.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18051EC3C @ 0x18051EC3C (sub_18051EC3C.c)
 *     sub_18051EF60 @ 0x18051EF60 (sub_18051EF60.c)
 */

__int64 __fastcall sub_18051ED14(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a4 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x28uLL);
  if ( v6 )
    v7 = (void *)sub_18051EC3C((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF640, &stru_180606C40, a4);
    sub_18051EF60(v7);
  }
  return v5;
}

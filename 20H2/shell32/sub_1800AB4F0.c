/*
 * XREFs of sub_1800AB4F0 @ 0x1800AB4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800AB790 @ 0x1800AB790 (sub_1800AB790.c)
 *     sub_1800ABA7C @ 0x1800ABA7C (sub_1800ABA7C.c)
 *     sub_1800BA7D0 @ 0x1800BA7D0 (sub_1800BA7D0.c)
 */

__int64 __fastcall sub_1800AB4F0(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x160uLL);
  if ( v6 )
    v7 = (void *)sub_1800ABA7C(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1800AB790(v7, a2, a3);
    sub_1800BA7D0(v7);
  }
  return v5;
}

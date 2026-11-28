/*
 * XREFs of sub_180107E00 @ 0x180107E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180107E90 @ 0x180107E90 (sub_180107E90.c)
 *     sub_180107EE4 @ 0x180107EE4 (sub_180107EE4.c)
 *     sub_18010C0C0 @ 0x18010C0C0 (sub_18010C0C0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180107E00(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(688LL, &unk_1806D9678);
  if ( v6 )
    v7 = (void *)sub_180107EE4(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_180107E90(v7, a2, a3);
    sub_18010C0C0(v7);
  }
  return v5;
}

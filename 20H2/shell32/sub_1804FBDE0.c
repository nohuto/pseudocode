/*
 * XREFs of sub_1804FBDE0 @ 0x1804FBDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804F6D1C @ 0x1804F6D1C (sub_1804F6D1C.c)
 *     sub_1804F7DF0 @ 0x1804F7DF0 (sub_1804F7DF0.c)
 *     sub_1804F8040 @ 0x1804F8040 (sub_1804F8040.c)
 */

__int64 __fastcall sub_1804FBDE0(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x3F0uLL);
  if ( v6 )
    v7 = (void *)sub_1804F6D1C((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1804F7DF0(v7, a2, a3);
    sub_1804F8040((volatile signed __int32 *)v7);
  }
  return v5;
}

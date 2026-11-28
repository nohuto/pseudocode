/*
 * XREFs of sub_180266FB0 @ 0x180266FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010C0C0 @ 0x18010C0C0 (sub_18010C0C0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18025B724 @ 0x18025B724 (sub_18025B724.c)
 *     sub_180260740 @ 0x180260740 (sub_180260740.c)
 */

__int64 __fastcall sub_180266FB0(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  void *v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x88uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    memset(v6, 0, 0x88uLL);
    v8 = sub_18025B724(v7);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = sub_180260740(v8, a2, a3);
    sub_18010C0C0((volatile signed __int32 *)v8);
  }
  return v5;
}

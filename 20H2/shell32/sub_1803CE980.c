/*
 * XREFs of sub_1803CE980 @ 0x1803CE980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803CC2B4 @ 0x1803CC2B4 (sub_1803CC2B4.c)
 *     sub_1803CCC00 @ 0x1803CCC00 (sub_1803CCC00.c)
 *     sub_1803CCC70 @ 0x1803CCC70 (sub_1803CCC70.c)
 */

__int64 __fastcall sub_1803CE980(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  struct Concurrency::details::IThreadProxyFactory *v7; // rdx
  void *v8; // r8
  void *v9; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x138uLL);
  if ( v6 )
    v9 = (void *)sub_1803CC2B4((__int64)v6, v7, v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v5 = sub_1803CCC00(v9, a2, a3);
    sub_1803CCC70((volatile signed __int32 *)v9);
  }
  return v5;
}

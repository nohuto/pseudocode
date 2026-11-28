/*
 * XREFs of sub_1803C5EE0 @ 0x1803C5EE0
 * Callers:
 *     sub_1803C6ACC @ 0x1803C6ACC (sub_1803C6ACC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803C5BC0 @ 0x1803C5BC0 (sub_1803C5BC0.c)
 *     sub_1803C6830 @ 0x1803C6830 (sub_1803C6830.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C5EE0(__int64 a1, int a2, int a3, __int64 a4, int a5, void **ppv)
{
  unsigned int v10; // edi
  LPVOID v11; // rax
  void *v12; // rbx

  *ppv = 0LL;
  v10 = -2147024882;
  v11 = sub_180040F50(0xA0uLL);
  if ( v11 )
    v12 = (void *)sub_1803C5BC0((__int64)v11, a1, a2, a3, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v10 = QISearch(v12, &stru_1805AE440, &stru_1805F4A18, ppv);
    sub_1803C6830(v12);
  }
  return v10;
}

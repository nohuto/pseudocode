/*
 * XREFs of sub_1803C81C0 @ 0x1803C81C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803C5C90 @ 0x1803C5C90 (sub_1803C5C90.c)
 *     sub_1803C6830 @ 0x1803C6830 (sub_1803C6830.c)
 */

__int64 __fastcall sub_1803C81C0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xA0uLL);
  if ( v6 )
    v7 = (void *)sub_1803C5C90((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AE440, a2, a3);
    sub_1803C6830((volatile signed __int32 *)v7);
  }
  return v5;
}

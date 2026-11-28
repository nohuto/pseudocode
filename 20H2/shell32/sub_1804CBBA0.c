/*
 * XREFs of sub_1804CBBA0 @ 0x1804CBBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804CB41C @ 0x1804CB41C (sub_1804CB41C.c)
 *     sub_1804CB9D0 @ 0x1804CB9D0 (sub_1804CB9D0.c)
 */

__int64 __fastcall sub_1804CBBA0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x50uLL);
  if ( v6 )
    v7 = (void *)sub_1804CB41C((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF130, a2, a3);
    sub_1804CB9D0((volatile signed __int32 *)v7);
  }
  return v5;
}

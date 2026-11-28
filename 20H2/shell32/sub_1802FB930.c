/*
 * XREFs of sub_1802FB930 @ 0x1802FB930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802F7584 @ 0x1802F7584 (sub_1802F7584.c)
 *     sub_1802F95F0 @ 0x1802F95F0 (sub_1802F95F0.c)
 */

__int64 __fastcall sub_1802FB930(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xB38uLL);
  if ( v6 )
    v7 = (void *)sub_1802F7584((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD430, a2, a3);
    sub_1802F95F0((volatile signed __int32 *)v7);
  }
  return v5;
}

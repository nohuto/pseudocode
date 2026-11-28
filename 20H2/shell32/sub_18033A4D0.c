/*
 * XREFs of sub_18033A4D0 @ 0x18033A4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180337200 @ 0x180337200 (sub_180337200.c)
 *     sub_180338200 @ 0x180338200 (sub_180338200.c)
 */

__int64 __fastcall sub_18033A4D0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x70uLL);
  if ( v6 )
    v7 = (void *)sub_180337200((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADA40, a2, a3);
    sub_180338200((volatile signed __int32 *)v7);
  }
  return v5;
}

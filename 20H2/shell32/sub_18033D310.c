/*
 * XREFs of sub_18033D310 @ 0x18033D310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18033AE48 @ 0x18033AE48 (sub_18033AE48.c)
 *     sub_18033B860 @ 0x18033B860 (sub_18033B860.c)
 */

__int64 __fastcall sub_18033D310(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xB0uLL);
  if ( v6 )
    v7 = (void *)sub_18033AE48((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADAD0, a2, a3);
    sub_18033B860((volatile signed __int32 *)v7);
  }
  return v5;
}

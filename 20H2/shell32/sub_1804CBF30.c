/*
 * XREFs of sub_1804CBF30 @ 0x1804CBF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804CBF00 @ 0x1804CBF00 (sub_1804CBF00.c)
 */

__int64 __fastcall sub_1804CBF30(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = off_1805CD540;
    v6[1] = off_1805CD568;
    v6[2] = off_1805CD588;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF1A0, a2, a3);
    sub_1804CBF00((__int64)v7);
  }
  return v5;
}

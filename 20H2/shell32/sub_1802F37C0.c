/*
 * XREFs of sub_1802F37C0 @ 0x1802F37C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802EF7B0 @ 0x1802EF7B0 (sub_1802EF7B0.c)
 */

__int64 __fastcall sub_1802F37C0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = &off_1805B7FF0;
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 5) = 3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD3A0, a2, a3);
    sub_1802EF7B0((__int64)v7);
  }
  return v5;
}

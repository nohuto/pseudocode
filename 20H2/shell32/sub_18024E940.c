/*
 * XREFs of sub_18024E940 @ 0x18024E940
 * Callers:
 *     sub_1801F5A28 @ 0x1801F5A28 (sub_1801F5A28.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18024D4A0 @ 0x18024D4A0 (sub_18024D4A0.c)
 */

__int64 __fastcall sub_18024E940(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x20uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805B40A8;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805ACAD0, a2, a3);
    sub_18024D4A0(v6);
  }
  return v5;
}

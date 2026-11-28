/*
 * XREFs of sub_1800BB0E0 @ 0x1800BB0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800BB180 @ 0x1800BB180 (sub_1800BB180.c)
 */

__int64 __fastcall sub_1800BB0E0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = off_1805B1678;
    v6[1] = off_1805B1658;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059B430, a2, a3);
    sub_1800BB180(v7);
  }
  return v5;
}

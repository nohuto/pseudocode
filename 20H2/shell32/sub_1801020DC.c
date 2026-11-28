/*
 * XREFs of sub_1801020DC @ 0x1801020DC
 * Callers:
 *     sub_180101840 @ 0x180101840 (sub_180101840.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180102180 @ 0x180102180 (sub_180102180.c)
 */

__int64 __fastcall sub_1801020DC(__int64 a1, void **a2)
{
  _QWORD *v3; // rax
  void *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_180040F50(0x50uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0LL;
    v3[8] = 0LL;
    *v3 = off_1805A3820;
    v3[2] = off_1805A37C8;
    *((_DWORD *)v3 + 6) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_180596DB0, &stru_1805F3F88, a2);
    sub_180102180(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

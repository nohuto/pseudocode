/*
 * XREFs of sub_1802CB2D4 @ 0x1802CB2D4
 * Callers:
 *     sub_180023700 @ 0x180023700 (sub_180023700.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18045A390 @ 0x18045A390 (sub_18045A390.c)
 */

__int64 __fastcall sub_1802CB2D4(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x60uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = 0LL;
    v7[1] = &off_1805908E0;
    v7[5] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    *v7 = off_1805B7AD8;
    v7[1] = off_1805B7AA8;
    *((_DWORD *)v7 + 6) = 1;
    v7[4] = a1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805ADEA0, a2, a3);
    sub_18045A390(v8);
  }
  return v6;
}

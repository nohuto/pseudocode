/*
 * XREFs of sub_1804614A4 @ 0x1804614A4
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 * Callees:
 *     sub_180023370 @ 0x180023370 (sub_180023370.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1804614A4(int a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805C8938;
    v6[3] = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805AEB40, &stru_18060FE80, a3);
    sub_180023370(v6);
  }
  return v5;
}

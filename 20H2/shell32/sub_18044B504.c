/*
 * XREFs of sub_18044B504 @ 0x18044B504
 * Callers:
 *     sub_180447E80 @ 0x180447E80 (sub_180447E80.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180444BF0 @ 0x180444BF0 (sub_180444BF0.c)
 */

__int64 __fastcall sub_18044B504(__int64 a1, void **a2)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_1801119B0(0x80uLL);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *v3 = off_1805C7CA8;
    v3[2] = 0LL;
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[5] = 0LL;
    v3[6] = 0LL;
    v3[7] = 0LL;
    v3[8] = 0LL;
    v3[9] = 0LL;
    v3[10] = 0LL;
    v3[11] = 0LL;
    v3[12] = 0LL;
    v3[13] = 0LL;
    v3[14] = 0LL;
    *((_DWORD *)v3 + 30) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_1805AE930, &stru_18060FDE0, a2);
    sub_180444BF0(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

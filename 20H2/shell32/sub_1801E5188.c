/*
 * XREFs of sub_1801E5188 @ 0x1801E5188
 * Callers:
 *     sub_1801EAEAC @ 0x1801EAEAC (sub_1801EAEAC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801EF4E0 @ 0x1801EF4E0 (sub_1801EF4E0.c)
 */

__int64 __fastcall sub_1801E5188(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rbx

  v3 = -2147024882;
  v4 = sub_1801119B0(0x218uLL);
  if ( v4 )
  {
    v4[1] = 1LL;
    *v4 = &off_1805B2A88;
    *((_WORD *)v4 + 8) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v3 = QISearch(v4, &stru_1805AC4E0, &stru_18060E328, a2);
    sub_1801EF4E0(v4);
  }
  return v3;
}

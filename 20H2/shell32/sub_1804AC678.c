/*
 * XREFs of sub_1804AC678 @ 0x1804AC678
 * Callers:
 *     sub_18048B870 @ 0x18048B870 (sub_18048B870.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804AB4D0 @ 0x1804AB4D0 (sub_1804AB4D0.c)
 */

__int64 __fastcall sub_1804AC678(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x70uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[9] = 0LL;
    v5[12] = 0LL;
    v5[13] = 0LL;
    *((_BYTE *)v5 + 64) = 0;
    *v5 = off_1805CCB78;
    v5[2] = off_1805CCC40;
    v5[3] = off_1805CCBA0;
    v5[4] = off_1805CCA88;
    v5[5] = off_1805CCA68;
    v5[6] = off_1805CCAB8;
    v5[7] = off_1805CCAB0;
    v5[10] = off_1805CCAD8;
    *((_DWORD *)v5 + 22) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805AEFC0, &stru_1805F3260, a3);
    sub_1804AB4D0((volatile signed __int32 *)v6);
  }
  return v4;
}

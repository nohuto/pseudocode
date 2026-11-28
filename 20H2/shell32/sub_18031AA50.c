/*
 * XREFs of sub_18031AA50 @ 0x18031AA50
 * Callers:
 *     sub_18031B6E0 @ 0x18031B6E0 (sub_18031B6E0.c)
 *     sub_18031B6F0 @ 0x18031B6F0 (sub_18031B6F0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18031AE50 @ 0x18031AE50 (sub_18031AE50.c)
 */

__int64 __fastcall sub_18031AA50(int a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x78uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 8) = 1;
    *v7 = off_1805BB2D0;
    v7[1] = off_1805BB320;
    v7[2] = off_1805BB288;
    v7[3] = off_1805BB2A8;
    *((_DWORD *)v7 + 9) = a1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805AD5E0, a2, a3);
    sub_18031AE50(v8);
  }
  return v6;
}

/*
 * XREFs of sub_180204410 @ 0x180204410
 * Callers:
 *     sub_1801F7B50 @ 0x1801F7B50 (sub_1801F7B50.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180202770 @ 0x180202770 (sub_180202770.c)
 */

__int64 __fastcall sub_180204410(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xB8uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[17] = 0LL;
    *((_DWORD *)v6 + 42) = 0;
    *v6 = off_1805B2BF0;
    v6[1] = off_1805B2B30;
    v6[2] = off_1805B2BC0;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AC500, a2, a3);
    sub_180202770((__int64)v7);
  }
  return v5;
}

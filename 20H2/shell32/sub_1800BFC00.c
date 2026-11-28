/*
 * XREFs of sub_1800BFC00 @ 0x1800BFC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800BFCC0 @ 0x1800BFCC0 (sub_1800BFCC0.c)
 */

__int64 __fastcall sub_1800BFC00(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *v6 = off_18059C4B8;
    v6[2] = off_18059C488;
    v6[3] = off_18059C468;
    *((_DWORD *)v6 + 8) = 1;
    *((_BYTE *)v6 + 44) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059C438, a2, a3);
    sub_1800BFCC0(v7);
  }
  return v5;
}

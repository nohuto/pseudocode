/*
 * XREFs of sub_18052C000 @ 0x18052C000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18052BB50 @ 0x18052BB50 (sub_18052BB50.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18052C000(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  v5 = -2147024882;
  *a3 = 0LL;
  v6 = sub_1801119B0(0x80uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = &off_1805908E0;
    v6[3] = 0LL;
    v6[6] = &unk_1806021E0;
    v6[7] = &unk_1805FE480;
    *((_DWORD *)v6 + 16) = 1;
    v6[9] = 0LL;
    *v6 = &off_1805CFAA0;
    v6[1] = off_1805CFB50;
    v6[2] = off_1805CFB20;
    v6[4] = off_1805CFA80;
    v6[5] = off_1805CFA70;
    *((_DWORD *)v6 + 20) = 1;
    v6[11] = 0LL;
    v6[12] = 0LL;
    *((_DWORD *)v6 + 26) = 0;
    v6[14] = 0LL;
    *((_DWORD *)v6 + 30) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF740, a2, a3);
    sub_18052BB50((volatile signed __int32 *)v7);
  }
  return v5;
}

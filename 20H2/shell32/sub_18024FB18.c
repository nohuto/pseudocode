/*
 * XREFs of sub_18024FB18 @ 0x18024FB18
 * Callers:
 *     sub_18024FA04 @ 0x18024FA04 (sub_18024FA04.c)
 *     SHELL32_744 @ 0x180250660 (SHELL32_744.c)
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 *     SHELL32_876 @ 0x180267470 (SHELL32_876.c)
 *     SHELL32_877 @ 0x180267850 (SHELL32_877.c)
 *     sub_1803219E0 @ 0x1803219E0 (sub_1803219E0.c)
 *     sub_18035B730 @ 0x18035B730 (sub_18035B730.c)
 *     sub_1803C48C0 @ 0x1803C48C0 (sub_1803C48C0.c)
 *     sub_180456960 @ 0x180456960 (sub_180456960.c)
 *     sub_1804A855C @ 0x1804A855C (sub_1804A855C.c)
 *     sub_1804A89C0 @ 0x1804A89C0 (sub_1804A89C0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802500C0 @ 0x1802500C0 (sub_1802500C0.c)
 *     sub_1802501A8 @ 0x1802501A8 (sub_1802501A8.c)
 */

__int64 __fastcall sub_18024FB18(int a1, int a2, int a3, __int64 a4, int a5, IID *riid, void **ppv)
{
  _QWORD *v11; // rax
  void *v12; // rbx
  HRESULT v13; // edi

  *ppv = 0LL;
  v11 = sub_180040F50(0x38uLL);
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 4) = 1;
    *v11 = off_1805B4380;
    v11[1] = off_1805B4348;
    v11[4] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = sub_1802501A8((_DWORD)v12, a1, a2, a3, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_1805ACAF0, riid, ppv);
    sub_1802500C0(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}

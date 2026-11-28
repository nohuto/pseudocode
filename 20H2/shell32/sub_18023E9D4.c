/*
 * XREFs of sub_18023E9D4 @ 0x18023E9D4
 * Callers:
 *     sub_18023EAE8 @ 0x18023EAE8 (sub_18023EAE8.c)
 *     sub_18023FF14 @ 0x18023FF14 (sub_18023FF14.c)
 *     sub_180240C30 @ 0x180240C30 (sub_180240C30.c)
 *     sub_180242B34 @ 0x180242B34 (sub_180242B34.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180240360 @ 0x180240360 (sub_180240360.c)
 *     sub_180242340 @ 0x180242340 (sub_180242340.c)
 */

__int64 __fastcall sub_18023E9D4(int a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, int a7, void **ppv)
{
  HRESULT v12; // edi
  char *v13; // rax
  void *v14; // rbx

  v12 = -2147024882;
  *ppv = 0LL;
  v13 = (char *)sub_1801119B0(0x60uLL);
  v14 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
    *(_QWORD *)v13 = off_1805B3F60;
    *((_DWORD *)v13 + 6) = a1;
    *((_DWORD *)v13 + 7) = a4;
    *((_OWORD *)v13 + 2) = *(_OWORD *)a3;
    *((_DWORD *)v13 + 12) = *(_DWORD *)(a3 + 16);
    *((_QWORD *)v13 + 10) = 0LL;
    *((_DWORD *)v13 + 22) = 1;
    *(_OWORD *)(v13 + 56) = 0LL;
    *((_QWORD *)v13 + 9) = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v12 = sub_180240360(v14, a2, a5, a6);
    if ( v12 >= 0 )
      v12 = QISearch(v14, &stru_1805ACA70, &stru_18060E690, ppv);
    sub_180242340(v14);
  }
  return (unsigned int)v12;
}

/*
 * XREFs of sub_18032E4E8 @ 0x18032E4E8
 * Callers:
 *     sub_180332338 @ 0x180332338 (sub_180332338.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180330370 @ 0x180330370 (sub_180330370.c)
 *     sub_180330560 @ 0x180330560 (sub_180330560.c)
 */

__int64 __fastcall sub_18032E4E8(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  IUnknown *v7; // rbx
  int v8; // eax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)sub_180040F50(0x28uLL);
  v7 = (IUnknown *)v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &off_1805A90F0;
    *(_OWORD *)(v6 + 12) = *(_OWORD *)a1;
    v8 = *(_DWORD *)(a1 + 16);
    v7[4].lpVtbl = 0LL;
    HIDWORD(v7[3].lpVtbl) = v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_180330370(v7, (IID *)&stru_1805F4A28, a3);
    sub_180330560(v7);
  }
  return v5;
}

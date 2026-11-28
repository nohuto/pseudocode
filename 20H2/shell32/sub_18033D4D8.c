/*
 * XREFs of sub_18033D4D8 @ 0x18033D4D8
 * Callers:
 *     sub_18033EA68 @ 0x18033EA68 (sub_18033EA68.c)
 * Callees:
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18033D45C @ 0x18033D45C (sub_18033D45C.c)
 */

__int64 __fastcall sub_18033D4D8(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  v6 = (char *)sub_1801119B0(0x40uLL);
  v8 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = off_18058C830;
    *((_QWORD *)v6 + 1) = off_18058C810;
    *((_QWORD *)v6 + 2) = off_18058C7E8;
    *((_QWORD *)v6 + 4) = a2;
    *((_DWORD *)v6 + 14) = 0;
    *(IID *)(v6 + 40) = stru_180602260;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_18033D45C(a1, v7, (__int64)v8, a3);
    sub_1800C9850(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}

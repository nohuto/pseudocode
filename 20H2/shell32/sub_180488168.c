/*
 * XREFs of sub_180488168 @ 0x180488168
 * Callers:
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 * Callees:
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180488228 @ 0x180488228 (sub_180488228.c)
 */

__int64 __fastcall sub_180488168(__int64 a1, int a2, _QWORD *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = (char *)sub_1801119B0(0x40uLL);
  v8 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = off_18058C830;
    *((_QWORD *)v6 + 1) = off_18058C810;
    *((_QWORD *)v6 + 2) = off_18058C7E8;
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = a2;
    *(IID *)(v6 + 40) = stru_180602260;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_180488228(a1, v7, v8, a3);
    sub_1800C9850(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}

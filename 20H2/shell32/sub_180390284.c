/*
 * XREFs of sub_180390284 @ 0x180390284
 * Callers:
 *     sub_1803912E4 @ 0x1803912E4 (sub_1803912E4.c)
 * Callees:
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180390338 @ 0x180390338 (sub_180390338.c)
 */

__int64 __fastcall sub_180390284(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (char *)sub_1801119B0(0x40uLL);
  v7 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = off_18058C830;
    *((_QWORD *)v5 + 1) = off_18058C810;
    *((_QWORD *)v5 + 2) = off_18058C7E8;
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 1;
    *(IID *)(v5 + 40) = stru_180602260;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180390338(a1, v6, v7, a3);
    sub_1800C9850(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}

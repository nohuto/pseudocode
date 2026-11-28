/*
 * XREFs of sub_180256684 @ 0x180256684
 * Callers:
 *     sub_180257A00 @ 0x180257A00 (sub_180257A00.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180256320 @ 0x180256320 (sub_180256320.c)
 *     sub_180256A10 @ 0x180256A10 (sub_180256A10.c)
 */

__int64 __fastcall sub_180256684(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HLOCAL **a5)
{
  int v6; // edi
  HLOCAL *v7; // rax
  HLOCAL *v8; // rbx

  v6 = -2147024882;
  *a5 = 0LL;
  v7 = (HLOCAL *)sub_1801119B0(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *(_WORD *)v7 = 0;
    *((_DWORD *)v7 + 1) = 0;
    v7[1] = 0LL;
    v7[2] = 0LL;
    *((_DWORD *)v7 + 7) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *((_WORD *)v7 + 1) = 8;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_180256A10(v8, a1);
    if ( v6 < 0 )
      sub_180256320(v8);
    else
      *a5 = v8;
  }
  return (unsigned int)v6;
}

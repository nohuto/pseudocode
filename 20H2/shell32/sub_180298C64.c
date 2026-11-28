/*
 * XREFs of sub_180298C64 @ 0x180298C64
 * Callers:
 *     sub_1802EBBCC @ 0x1802EBBCC (sub_1802EBBCC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180298984 @ 0x180298984 (sub_180298984.c)
 *     sub_180299DD0 @ 0x180299DD0 (sub_180299DD0.c)
 */

__int64 __fastcall sub_180298C64(int a1, __int64 a2, __int64 a3, int a4, int a5, int a6, __int64 **a7)
{
  __int64 *v9; // rax
  int v10; // r8d
  int v11; // r9d
  __int64 *v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v9 = (__int64 *)sub_1801119B0(0x60uLL);
  v12 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = -1;
    v9[5] = 0LL;
    v9[6] = 0LL;
    *((_DWORD *)v9 + 14) = 0;
    *((_DWORD *)v9 + 15) = 0;
    *((_DWORD *)v9 + 16) = 0;
    v9[9] = 0LL;
    *v9 = (__int64)&off_1805B6910;
    *((_DWORD *)v9 + 2) = 1;
    *((_DWORD *)v9 + 8) = 1;
    *((_DWORD *)v9 + 3) = -2147467259;
    *((IID *)v9 + 5) = stru_180602260;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = sub_180299DD0((_DWORD)v12, a1, v10, v11, a4);
    if ( v13 < 0 )
      sub_180298984(v12);
    else
      *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}

/*
 * XREFs of sub_18035F8C0 @ 0x18035F8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_18035F850 @ 0x18035F850 (sub_18035F850.c)
 *     sub_180362D78 @ 0x180362D78 (sub_180362D78.c)
 *     sub_1803663A8 @ 0x1803663A8 (sub_1803663A8.c)
 */

__int64 __fastcall sub_18035F8C0(__int64 a1, __int64 a2, __int64 a3, const ITEMIDLIST *a4, int a5, int a6)
{
  int i; // esi
  int *v9; // rcx
  __int64 v10; // rbx
  _QWORD *v12; // rbx
  bool v13; // zf
  __int64 v14; // rsi
  int v15; // edi

  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      v9 = *(int **)(a1 + 80);
      v10 = v9 ? sub_1800A7B40(v9, i) : 0LL;
      if ( !v10 )
        break;
      if ( ILIsEqual(*(LPCITEMIDLIST *)(v10 + 24), a4) )
        return sub_180362D78((void **)v10, a4, a5, a6);
    }
  }
  v12 = sub_180040F50(0x450uLL);
  if ( v12 )
  {
    v13 = *(_DWORD *)(a1 + 144) == 0;
    *v12 = 0LL;
    v12[3] = 0LL;
    *((_DWORD *)v12 + 272) = -1;
    *((_DWORD *)v12 + 10) = v13;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v14 = a1 - 16;
    v15 = sub_180362D78((void **)v12, a4, a5, a6);
    if ( v15 >= 0 )
    {
      v15 = sub_1803663A8(v14, v12);
      if ( v15 >= 0 )
        v12 = 0LL;
    }
    if ( v12 )
      sub_18035F850(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}

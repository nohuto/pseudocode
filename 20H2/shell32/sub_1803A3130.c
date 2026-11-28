/*
 * XREFs of sub_1803A3130 @ 0x1803A3130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 *     sub_1803A38B0 @ 0x1803A38B0 (sub_1803A38B0.c)
 */

__int64 __fastcall sub_1803A3130(__int64 a1, int a2, void **a3)
{
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  sub_1800BB7F4(a1);
  v7 = sub_180040F50(0x28uLL);
  if ( v7 )
  {
    v7[2] = 1;
    *(_QWORD *)v7 = &off_1805BF298;
    *((_QWORD *)v7 + 2) = a1;
    v7[6] = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_QWORD *)v7 + 4) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805AE1C0, &stru_18060F838, a3);
    sub_1803A38B0(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}

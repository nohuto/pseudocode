/*
 * XREFs of sub_1800D9FE4 @ 0x1800D9FE4
 * Callers:
 *     sub_1800D9F50 @ 0x1800D9F50 (sub_1800D9F50.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180041280 @ 0x180041280 (sub_180041280.c)
 *     sub_1800DA070 @ 0x1800DA070 (sub_1800DA070.c)
 */

__int64 __fastcall sub_1800D9FE4(__int64 *a1)
{
  int v2; // edi
  _DWORD *v3; // rax
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = sub_180040F50(0x28uLL);
  v4 = (__int64)v3;
  if ( v3 )
  {
    v3[4] = 1;
    *(_QWORD *)v3 = off_1805A6690;
    *((_QWORD *)v3 + 1) = off_1805A6658;
    *((_QWORD *)v3 + 4) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = sub_180041280(v4);
    if ( v2 < 0 )
      sub_1800DA070(v4);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}

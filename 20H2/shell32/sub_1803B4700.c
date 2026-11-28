/*
 * XREFs of sub_1803B4700 @ 0x1803B4700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18010A900 @ 0x18010A900 (sub_18010A900.c)
 *     sub_1803B4910 @ 0x1803B4910 (sub_1803B4910.c)
 */

__int64 __fastcall sub_1803B4700(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_180040F50(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *(_QWORD *)v4 = off_1805B1778;
    v4[2] = 1;
    v4[14] = 0x10000;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = sub_1803B4910(v5);
    if ( v3 >= 0 )
      *a2 = v5;
    else
      sub_18010A900(v5);
  }
  return (unsigned int)v3;
}

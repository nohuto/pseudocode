/*
 * XREFs of sub_1800EF1FC @ 0x1800EF1FC
 * Callers:
 *     sub_1800EBB00 @ 0x1800EBB00 (sub_1800EBB00.c)
 *     sub_1800EEA40 @ 0x1800EEA40 (sub_1800EEA40.c)
 *     sub_180109770 @ 0x180109770 (sub_180109770.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_1800EF1FC(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v4; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 624) )
  {
    v4 = sub_180040F50(0x78uLL);
    if ( v4 )
    {
      v4[2] = 1;
      *(_QWORD *)v4 = &off_18058A000;
      *((_QWORD *)v4 + 2) = 0LL;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      *((_QWORD *)v4 + 5) = 0LL;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_QWORD *)v4 + 9) = 0LL;
      *((_QWORD *)v4 + 14) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(a1 + 624) = v4;
    if ( !v4 )
      return (unsigned int)-2147024882;
  }
  return v1;
}

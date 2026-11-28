/*
 * XREFs of sub_1802A3704 @ 0x1802A3704
 * Callers:
 *     sub_18029EFC0 @ 0x18029EFC0 (sub_18029EFC0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18029F760 @ 0x18029F760 (sub_18029F760.c)
 *     sub_1802A0100 @ 0x1802A0100 (sub_1802A0100.c)
 */

__int64 __fastcall sub_1802A3704(__int64 a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rbx

  v2 = -2147024882;
  v3 = sub_180040F50(0x18uLL);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &off_1805A7860;
    *((_QWORD *)v3 + 2) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v2 = sub_18029F760((__int64)v3, a1);
    sub_1802A0100(v3);
  }
  return v2;
}

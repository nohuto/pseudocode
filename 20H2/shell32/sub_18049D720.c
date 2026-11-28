/*
 * XREFs of sub_18049D720 @ 0x18049D720
 * Callers:
 *     sub_180138090 @ 0x180138090 (sub_180138090.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049D720(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_180646948;
    v6[1] = xmmword_1805F45A8;
    v6[2] = xmmword_180646968;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

/*
 * XREFs of sub_180328780 @ 0x180328780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 */

__int64 __fastcall sub_180328780(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  _DWORD *v7; // rax

  v6 = -2147467259;
  sub_180077F88();
  if ( *(_WORD *)(a1 + 12) )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_DWORD *)a3 = 1;
    if ( word_1806D690C == *(_WORD *)a2 && (*(_BYTE *)(a2 + 24) & 1) != 0 )
    {
      v7 = GlobalAlloc(0x40u, 0x21EuLL);
      *(_QWORD *)(a3 + 8) = v7;
      if ( v7 )
      {
        *v7 = 20;
        v7[4] = 1;
        return (unsigned int)sub_180055790((_WORD *)v7 + 10, 260LL, a1 + 12);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v6;
}

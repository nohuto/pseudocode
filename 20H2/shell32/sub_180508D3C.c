/*
 * XREFs of sub_180508D3C @ 0x180508D3C
 * Callers:
 *     sub_180502E10 @ 0x180502E10 (sub_180502E10.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180508830 @ 0x180508830 (sub_180508830.c)
 *     sub_180508AC0 @ 0x180508AC0 (sub_180508AC0.c)
 *     sub_180508AEC @ 0x180508AEC (sub_180508AEC.c)
 */

__int64 __fastcall sub_180508D3C(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi

  v6 = sub_180040F50(0xA0uLL);
  if ( v6 )
    v7 = sub_180508830(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_180508AEC((__int64)v7, a1);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805AF530, &stru_180610540, a4);
    sub_180508AC0((__int64)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}

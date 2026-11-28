/*
 * XREFs of ?GetBestJustifyPosition@@YAHHHHHKH@Z @ 0x1804E5CDC
 * Callers:
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x1804E5B94 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBestJustifyPosition(signed int a1, __int64 a2, signed int a3, int a4, unsigned int a5, int a6)
{
  if ( a1 <= a3 )
    a1 = a3;
  if ( a1 >= a3 )
  {
    a3 = a1;
    if ( a1 + a6 > a4 )
      return (unsigned int)(a4 - a6);
  }
  return (unsigned int)a3;
}

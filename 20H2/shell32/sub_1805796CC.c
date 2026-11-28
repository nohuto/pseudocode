/*
 * XREFs of sub_1805796CC @ 0x1805796CC
 * Callers:
 *     sub_180579234 @ 0x180579234 (sub_180579234.c)
 *     sub_1805797B8 @ 0x1805797B8 (sub_1805797B8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18006DCB0 @ 0x18006DCB0 (sub_18006DCB0.c)
 */

__int64 __fastcall sub_1805796CC(unsigned int nNumber, HWND hwnd, int a3)
{
  unsigned int v4; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  int nNumerator; // [rsp+48h] [rbp+20h] BYREF

  v7 = nNumber;
  v4 = nNumber;
  if ( MonitorFromWindow(hwnd, 2u) || sub_180036360() >= 0 )
  {
    if ( a3 == 1 )
    {
      sub_18006DCB0(0LL, (int *)&v7, 0LL);
      v4 = v7;
    }
    nNumerator = 100;
    if ( (int)api_ms_win_shcore_scaling_l1_1_1_244(hwnd, &nNumerator) >= 0 )
      return (unsigned int)MulDiv(v4, nNumerator, 100);
  }
  return v4;
}

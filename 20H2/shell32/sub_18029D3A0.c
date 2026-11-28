/*
 * XREFs of sub_18029D3A0 @ 0x18029D3A0
 * Callers:
 *     sub_18029D230 @ 0x18029D230 (sub_18029D230.c)
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 * Callees:
 *     <none>
 */

__int64 sub_18029D3A0()
{
  CoTaskMemFree(qword_1806DB5C0);
  qword_1806DB5C0 = 0LL;
  if ( hWnd )
  {
    DestroyWindow(hWnd);
    hWnd = 0LL;
  }
  return 0LL;
}

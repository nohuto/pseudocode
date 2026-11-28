/*
 * XREFs of sub_1803D26D0 @ 0x1803D26D0
 * Callers:
 *     sub_1803D3430 @ 0x1803D3430 (sub_1803D3430.c)
 * Callees:
 *     sub_1803D2D30 @ 0x1803D2D30 (sub_1803D2D30.c)
 *     sub_1803D32F0 @ 0x1803D32F0 (sub_1803D32F0.c)
 */

__int64 __fastcall sub_1803D26D0(_DWORD *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !a1[37] && !a1[36] )
  {
    a1[21] = a2;
    if ( a3 )
      sub_1803D32F0(a1 - 6, a3);
    if ( a4 )
      sub_1803D2D30(a1 - 6, a4, 0LL);
    a1[37] = 1;
    return 0LL;
  }
  return result;
}

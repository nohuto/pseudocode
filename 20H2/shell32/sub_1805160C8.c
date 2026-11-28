/*
 * XREFs of sub_1805160C8 @ 0x1805160C8
 * Callers:
 *     sub_180063950 @ 0x180063950 (sub_180063950.c)
 *     sub_18026AAA0 @ 0x18026AAA0 (sub_18026AAA0.c)
 *     sub_18047F684 @ 0x18047F684 (sub_18047F684.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805160C8(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  int i; // ebx

  result = 0;
  for ( i = 0; i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
      break;
  }
  return result;
}

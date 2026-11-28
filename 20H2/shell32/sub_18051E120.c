/*
 * XREFs of sub_18051E120 @ 0x18051E120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18051E098 @ 0x18051E098 (sub_18051E098.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18051E120(_QWORD *lpMem, char a2)
{
  *((_DWORD *)lpMem + 29) = -1073741823;
  sub_18001D3AC(lpMem + 13);
  sub_18051E098(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}

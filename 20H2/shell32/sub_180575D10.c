/*
 * XREFs of sub_180575D10 @ 0x180575D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_1800454D8 @ 0x1800454D8 (sub_1800454D8.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180575D10(__int64 lpMem, char a2)
{
  sub_18003E040((void **)(lpMem + 120));
  *(_DWORD *)(lpMem + 100) = -1073741823;
  sub_18001D3AC((__int64 *)(lpMem + 88));
  sub_1800454D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0((LPVOID)lpMem);
  return lpMem;
}

/*
 * XREFs of sub_180007E10 @ 0x180007E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180007E10(_QWORD *lpMem, char a2)
{
  *lpMem = &off_18058F888;
  lpMem[1] = off_18058F868;
  lpMem[2] = off_18058F848;
  lpMem[3] = off_18058F828;
  lpMem[4] = off_18058F7E0;
  lpMem[5] = off_18058F7A8;
  lpMem[6] = off_18058F780;
  sub_1800B14A0(lpMem + 10);
  sub_18001D3AC(lpMem + 8);
  *((_DWORD *)lpMem + 15) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

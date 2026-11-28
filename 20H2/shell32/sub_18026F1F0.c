/*
 * XREFs of sub_18026F1F0 @ 0x18026F1F0
 * Callers:
 *     sub_18012FF20 @ 0x18012FF20 (sub_18012FF20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18026EE68 @ 0x18026EE68 (sub_18026EE68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18026F1F0(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  sub_18001D3AC(lpMem + 16);
  sub_18001D3AC(lpMem + 15);
  v4 = (void *)lpMem[14];
  lpMem[14] = 0LL;
  CoTaskMemFree(v4);
  sub_18001D3AC(lpMem + 13);
  sub_18026EE68(lpMem + 10);
  *((_DWORD *)lpMem + 19) = -1073741823;
  sub_18001D3AC(lpMem + 8);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

/*
 * XREFs of sub_1802CA770 @ 0x1802CA770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1802CA770(LPVOID lpMem, char a2)
{
  *((_DWORD *)lpMem + 17) = -1073741823;
  sub_18001D3AC((__int64 *)lpMem + 5);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

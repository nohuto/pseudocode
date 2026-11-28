/*
 * XREFs of sub_18026F100 @ 0x18026F100
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18026F100(LPVOID lpMem, char a2)
{
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001D3AC((__int64 *)lpMem + 4);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

/*
 * XREFs of sub_18025BCB0 @ 0x18025BCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18025BCB0(LPVOID lpMem, char a2)
{
  sub_1800B14A0((__int64)lpMem + 48);
  *((_DWORD *)lpMem + 11) = -1073741823;
  sub_18001D3AC((__int64 *)lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

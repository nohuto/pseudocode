/*
 * XREFs of sub_1801E3FA0 @ 0x1801E3FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800454D8 @ 0x1800454D8 (sub_1800454D8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1801E3FA0(__int64 lpMem, char a2)
{
  *(_DWORD *)(lpMem + 148) = -1073741823;
  sub_18001D3AC((__int64 *)(lpMem + 136));
  sub_1800454D8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}

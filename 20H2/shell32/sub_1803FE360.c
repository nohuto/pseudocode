/*
 * XREFs of sub_1803FE360 @ 0x1803FE360
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1803FE360(__int64 *lpMem, char a2)
{
  sub_18001D3AC(lpMem + 3);
  *((_DWORD *)lpMem + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

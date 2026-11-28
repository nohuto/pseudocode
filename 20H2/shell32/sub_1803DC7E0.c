/*
 * XREFs of sub_1803DC7E0 @ 0x1803DC7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1803DC7E0(__int64 *lpMem, char a2)
{
  sub_18001D3AC(lpMem + 5);
  sub_18001D3AC(lpMem + 4);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

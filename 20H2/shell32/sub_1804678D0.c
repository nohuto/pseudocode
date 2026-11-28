/*
 * XREFs of sub_1804678D0 @ 0x1804678D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180469F4C @ 0x180469F4C (sub_180469F4C.c)
 */

__int64 *__fastcall sub_1804678D0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805C9288;
  sub_180469F4C(lpMem[15]);
  sub_18001D3AC(lpMem + 14);
  sub_18001D3AC(lpMem + 13);
  *lpMem = (__int64)off_1805AB2B0;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

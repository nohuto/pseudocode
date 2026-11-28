/*
 * XREFs of sub_180106D3C @ 0x180106D3C
 * Callers:
 *     sub_1801377D0 @ 0x1801377D0 (sub_1801377D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180106D3C(__int64 *lpMem, char a2)
{
  sub_18001D3AC(lpMem + 10);
  sub_180106D84(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

/*
 * XREFs of sub_18049CD90 @ 0x18049CD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBF78 @ 0x1803DBF78 (sub_1803DBF78.c)
 */

__int64 *__fastcall sub_18049CD90(__int64 *lpMem, char a2)
{
  sub_18001D3AC(lpMem + 5);
  sub_1803DBF78((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

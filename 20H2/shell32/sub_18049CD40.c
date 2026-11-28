/*
 * XREFs of sub_18049CD40 @ 0x18049CD40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBF14 @ 0x1803DBF14 (sub_1803DBF14.c)
 */

__int64 *__fastcall sub_18049CD40(__int64 *lpMem, char a2)
{
  sub_18001D3AC(lpMem + 4);
  sub_1803DBF14((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

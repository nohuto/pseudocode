/*
 * XREFs of sub_18049CE50 @ 0x18049CE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18049C87C @ 0x18049C87C (sub_18049C87C.c)
 */

__int64 *__fastcall sub_18049CE50(__int64 *lpMem, char a2)
{
  sub_18001DEC0(lpMem + 32);
  sub_18001D3AC(lpMem + 31);
  sub_18049C87C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

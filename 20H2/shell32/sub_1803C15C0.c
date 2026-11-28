/*
 * XREFs of sub_1803C15C0 @ 0x1803C15C0
 * Callers:
 *     sub_180134B60 @ 0x180134B60 (sub_180134B60.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002C780 @ 0x18002C780 (sub_18002C780.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1803C15C0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  sub_18001D3AC(lpMem + 43);
  v4 = lpMem[42];
  if ( v4 )
    sub_18001B2F0(v4);
  sub_18002C780((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}

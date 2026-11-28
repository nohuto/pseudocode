/*
 * XREFs of sub_1805344C0 @ 0x1805344C0
 * Callers:
 *     sub_180533CC0 @ 0x180533CC0 (sub_180533CC0.c)
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_180533510 @ 0x180533510 (sub_180533510.c)
 */

__int64 __fastcall sub_1805344C0(__int64 a1, ITEMIDLIST *a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v7; // r8

  v4 = 0LL;
  if ( GetKeyState(17) < 0 || (*(_BYTE *)(a1 + 512) & 1) != 0 )
  {
    if ( (unsigned int)sub_1800A9940(*(IShellFolder **)(a1 + 320), &a2->mkid.cb, v7, 0x20000000) )
      LOBYTE(v4) = (unsigned int)sub_180533510(a1, a2, a3) == 0;
  }
  return v4;
}

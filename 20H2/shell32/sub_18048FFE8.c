/*
 * XREFs of sub_18048FFE8 @ 0x18048FFE8
 * Callers:
 *     sub_180490A0C @ 0x180490A0C (sub_180490A0C.c)
 *     sub_180490D08 @ 0x180490D08 (sub_180490D08.c)
 *     sub_180490E84 @ 0x180490E84 (sub_180490E84.c)
 *     sub_180490FF0 @ 0x180490FF0 (sub_180490FF0.c)
 *     sub_1804F4880 @ 0x1804F4880 (sub_1804F4880.c)
 *     sub_1804F49E4 @ 0x1804F49E4 (sub_1804F49E4.c)
 * Callees:
 *     sub_18048F9BC @ 0x18048F9BC (sub_18048F9BC.c)
 *     sub_18048FF1C @ 0x18048FF1C (sub_18048FF1C.c)
 *     sub_180492F04 @ 0x180492F04 (sub_180492F04.c)
 */

__int64 __fastcall sub_18048FFE8(LPVOID lpMem, volatile signed __int64 *a2)
{
  __int64 v4; // rcx
  int v5; // edi

  v5 = sub_180492F04();
  if ( v5 >= 0 )
  {
    if ( _InterlockedCompareExchange64(a2, (signed __int64)lpMem, 0LL) )
    {
      if ( lpMem )
        sub_18048F9BC(lpMem);
    }
    else
    {
      sub_18048FF1C(v4, (__int64)lpMem);
    }
  }
  return (unsigned int)v5;
}

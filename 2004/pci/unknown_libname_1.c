/*
 * XREFs of unknown_libname_1 @ 0x1C0021548
 * Callers:
 *     sub_1C000CE40 @ 0x1C000CE40 (sub_1C000CE40.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

// Windows Driver Kit 7/10 64bit
__int64 __fastcall unknown_libname_1(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  if ( a2 > 2 )
    sub_1C000FAC0((__m128 *)(a1 + 2), a3, a2 - 2);
  return 0LL;
}

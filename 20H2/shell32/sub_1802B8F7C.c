/*
 * XREFs of sub_1802B8F7C @ 0x1802B8F7C
 * Callers:
 *     sub_180033138 @ 0x180033138 (sub_180033138.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1802B8F7C(unsigned __int64 a1)
{
  if ( a1 <= 0xA00000000LL )
    return 10 * (a1 / 0x64);
  else
    return 5 * ((a1 - 0xA00000000LL) / 0x64 + 858993458);
}

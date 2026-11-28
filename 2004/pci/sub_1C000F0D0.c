/*
 * XREFs of sub_1C000F0D0 @ 0x1C000F0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000F0E8 @ 0x1C000F0E8 (sub_1C000F0E8.c)
 */

__int64 __fastcall sub_1C000F0D0(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return sub_1C000F0E8(a1, a2);
}

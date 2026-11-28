/*
 * XREFs of sub_1C000C008 @ 0x1C000C008
 * Callers:
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 * Callees:
 *     sub_1C0006120 @ 0x1C0006120 (sub_1C0006120.c)
 */

bool __fastcall sub_1C000C008(__int64 a1, unsigned int a2, unsigned int a3)
{
  KIRQL v4; // [rsp+20h] [rbp-18h]
  unsigned int v5; // [rsp+28h] [rbp-10h]

  return (unsigned int)sub_1C0006120(a1, a2, a3, 21, v4, v5) != 0;
}

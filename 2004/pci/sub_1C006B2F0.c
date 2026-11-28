/*
 * XREFs of sub_1C006B2F0 @ 0x1C006B2F0
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 *     sub_1C0064354 @ 0x1C0064354 (sub_1C0064354.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 */

_UNKNOWN **__fastcall sub_1C006B2F0(__int64 a1)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  sub_1C000A2E0(a1, &v3, 0x18u, 1u);
  sub_1C000A2E0(a1, &v3, 0x19u, 1u);
  return sub_1C000A2E0(a1, &v3, 0x1Au, 1u);
}

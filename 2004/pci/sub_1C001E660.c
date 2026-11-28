/*
 * XREFs of sub_1C001E660 @ 0x1C001E660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

_UNKNOWN **__fastcall sub_1C001E660(__int64 *a1, unsigned int a2, unsigned int a3, char *a4)
{
  sub_1C000F800((char *)a1 + a2 + 16, a4, a3);
  return sub_1C000A2E0(*a1, (unsigned __int8 *)a4, a2 + *(unsigned __int8 *)(*a1 + 61), a3);
}

/*
 * XREFs of sub_1C0003B0C @ 0x1C0003B0C
 * Callers:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 * Callees:
 *     sub_1C00088C0 @ 0x1C00088C0 (sub_1C00088C0.c)
 */

_UNKNOWN **__fastcall sub_1C0003B0C(__int64 a1, int a2, int a3, int a4)
{
  _UNKNOWN **result; // rax

  result = &off_1C0024000;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    return (_UNKNOWN **)sub_1C00088C0(a2, a2, a3, a4);
  return result;
}

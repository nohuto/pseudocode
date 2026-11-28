/*
 * XREFs of sub_1C001B690 @ 0x1C001B690
 * Callers:
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 *     sub_1C001B070 @ 0x1C001B070 (sub_1C001B070.c)
 * Callees:
 *     sub_1C000EFA8 @ 0x1C000EFA8 (sub_1C000EFA8.c)
 */

__int64 __fastcall sub_1C001B690(__int64 a1)
{
  if ( KeGetCurrentIrql() >= 2u )
    return 3221225688LL;
  sub_1C000EFA8(a1, 7u);
  return 0LL;
}

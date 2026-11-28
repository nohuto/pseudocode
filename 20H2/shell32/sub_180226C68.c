/*
 * XREFs of sub_180226C68 @ 0x180226C68
 * Callers:
 *     sub_1802A3BC0 @ 0x1802A3BC0 (sub_1802A3BC0.c)
 *     sub_1802A3C20 @ 0x1802A3C20 (sub_1802A3C20.c)
 *     sub_1802A3E10 @ 0x1802A3E10 (sub_1802A3E10.c)
 *     sub_1802A3E90 @ 0x1802A3E90 (sub_1802A3E90.c)
 *     sub_1802A3EF0 @ 0x1802A3EF0 (sub_1802A3EF0.c)
 *     sub_1802A3FC0 @ 0x1802A3FC0 (sub_1802A3FC0.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_180226C68(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}

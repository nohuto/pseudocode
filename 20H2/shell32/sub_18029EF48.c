/*
 * XREFs of sub_18029EF48 @ 0x18029EF48
 * Callers:
 *     sub_1802A38A0 @ 0x1802A38A0 (sub_1802A38A0.c)
 *     sub_1802A3900 @ 0x1802A3900 (sub_1802A3900.c)
 *     sub_1802A39C0 @ 0x1802A39C0 (sub_1802A39C0.c)
 *     sub_1802A3A20 @ 0x1802A3A20 (sub_1802A3A20.c)
 *     sub_1802A3A80 @ 0x1802A3A80 (sub_1802A3A80.c)
 *     sub_1802A3B40 @ 0x1802A3B40 (sub_1802A3B40.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_18029EF48(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockShared(a1);
  *a2 = a1;
  return a2;
}

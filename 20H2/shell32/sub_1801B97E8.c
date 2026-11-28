/*
 * XREFs of sub_1801B97E8 @ 0x1801B97E8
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

void __fastcall sub_1801B97E8(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
    *a1 = 0LL;
  }
}

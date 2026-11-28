/*
 * XREFs of sub_1801B97B8 @ 0x1801B97B8
 * Callers:
 *     sub_1802A3BC0 @ 0x1802A3BC0 (sub_1802A3BC0.c)
 *     sub_1802A3C20 @ 0x1802A3C20 (sub_1802A3C20.c)
 *     sub_1802A3E10 @ 0x1802A3E10 (sub_1802A3E10.c)
 *     sub_1802A3E90 @ 0x1802A3E90 (sub_1802A3E90.c)
 *     sub_1802A3EF0 @ 0x1802A3EF0 (sub_1802A3EF0.c)
 *     sub_1802A3FC0 @ 0x1802A3FC0 (sub_1802A3FC0.c)
 *     unknown_libname_356 @ 0x1803E0C35 (unknown_libname_356.c)
 *     sub_1803E2725 @ 0x1803E2725 (sub_1803E2725.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801B97B8(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    *a1 = 0LL;
  }
}

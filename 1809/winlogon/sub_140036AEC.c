/*
 * XREFs of sub_140036AEC @ 0x140036AEC
 * Callers:
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_140036AEC(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}

/*
 * XREFs of sub_1803DB4E4 @ 0x1803DB4E4
 * Callers:
 *     sub_1803DB734 @ 0x1803DB734 (sub_1803DB734.c)
 *     sub_1803DB870 @ 0x1803DB870 (sub_1803DB870.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall sub_1803DB4E4(RTL_SRWLOCK *a1)
{
  a1->Ptr = 0LL;
  InitializeSRWLock(a1 + 1);
  InitializeSRWLock(a1 + 2);
  return a1;
}

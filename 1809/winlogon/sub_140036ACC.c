/*
 * XREFs of sub_140036ACC @ 0x140036ACC
 * Callers:
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140036ACC(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}

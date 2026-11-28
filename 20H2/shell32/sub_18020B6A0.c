/*
 * XREFs of sub_18020B6A0 @ 0x18020B6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020D630 @ 0x18020D630 (sub_18020D630.c)
 */

__int64 __fastcall sub_18020B6A0(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 v6; // rcx

  *a3 = 0LL;
  v4 = a3;
  AcquireSRWLockShared(a1 + 4);
  LODWORD(v4) = sub_18020D630(v6, a1[149].Ptr, &a1[151], a2, v4);
  ReleaseSRWLockShared(a1 + 4);
  return (unsigned int)v4;
}

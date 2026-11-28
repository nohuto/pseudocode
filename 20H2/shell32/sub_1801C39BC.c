/*
 * XREFs of sub_1801C39BC @ 0x1801C39BC
 * Callers:
 *     sub_1801C3A6C @ 0x1801C3A6C (sub_1801C3A6C.c)
 *     sub_1801C3FF4 @ 0x1801C3FF4 (sub_1801C3FF4.c)
 * Callees:
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 */

bool __fastcall sub_1801C39BC(RTL_SRWLOCK *a1)
{
  PVOID Ptr; // rax
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v8; // [rsp+20h] [rbp-18h] BYREF

  Ptr = a1[3].Ptr;
  v3 = Ptr == 0LL;
  if ( !Ptr )
  {
    if ( !a1[2].Ptr )
    {
      v4 = (__int64)a1[1].Ptr;
      v8 = 0LL;
      if ( (int)sub_1800CE548(v4, &v8) >= 0 && !a1[2].Ptr )
        a1[2].Ptr = v8;
    }
    v5 = ((__int64)a1[2].Ptr + 32) & -(__int64)(a1[2].Ptr != 0LL);
    AcquireSRWLockExclusive(a1 + 4);
    v6 = (__int64)a1[3].Ptr;
    if ( !v6 )
    {
      a1[3].Ptr = (PVOID)v5;
      v6 = v5;
    }
    if ( a1 != (RTL_SRWLOCK *)-32LL )
    {
      ReleaseSRWLockExclusive(a1 + 4);
      v6 = (__int64)a1[3].Ptr;
    }
    v3 = v6 == 0;
  }
  return !v3;
}

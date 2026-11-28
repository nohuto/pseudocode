/*
 * XREFs of sub_14000660C @ 0x14000660C
 * Callers:
 *     sub_1400061C4 @ 0x1400061C4 (sub_1400061C4.c)
 *     sub_140050AB4 @ 0x140050AB4 (sub_140050AB4.c)
 * Callees:
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 */

bool __fastcall sub_14000660C(RTL_SRWLOCK *a1)
{
  PVOID Ptr; // rax
  bool v3; // zf
  PVOID v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  Ptr = a1[3].Ptr;
  v3 = Ptr == 0LL;
  if ( !Ptr )
  {
    if ( !a1[2].Ptr )
    {
      v4 = a1[1].Ptr;
      v8 = 0LL;
      if ( (int)sub_1400066B0(v4, &v8) >= 0 && !a1[2].Ptr )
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

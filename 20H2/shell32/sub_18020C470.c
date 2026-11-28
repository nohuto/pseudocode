/*
 * XREFs of sub_18020C470 @ 0x18020C470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020C530 @ 0x18020C530 (sub_18020C530.c)
 *     sub_18020D630 @ 0x18020D630 (sub_18020D630.c)
 */

__int64 __fastcall sub_18020C470(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v4 = a1 + 4;
  AcquireSRWLockShared(a1 + 4);
  v10 = sub_18020D630(v9, a1[150].Ptr, &a1[152], &stru_1805F8C88, &v12);
  if ( v10 >= 0 )
  {
    v10 = sub_18020C530(v12, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  ReleaseSRWLockShared(v4);
  return (unsigned int)v10;
}

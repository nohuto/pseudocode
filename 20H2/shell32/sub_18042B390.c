/*
 * XREFs of sub_18042B390 @ 0x18042B390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B62F8 @ 0x1800B62F8 (sub_1800B62F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042B390(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64); // rbx
  unsigned int v6; // eax
  int v7; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 944) + 216LL))(
             *(_QWORD *)(a1 + 944),
             1LL,
             a2,
             &v7);
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 808);
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v4 + 576LL);
    v6 = sub_1800B62F8(a1 - 72, v7);
    return v5(v4, v6, 4294967294LL);
  }
  return result;
}

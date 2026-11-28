/*
 * XREFs of sub_180480B00 @ 0x180480B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804823EC @ 0x1804823EC (sub_1804823EC.c)
 */

__int64 __fastcall sub_180480B00(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = sub_18002347C(a2, 0LL, a3, (__int64)&stru_1805F46A0, &v11);
  if ( v9 >= 0 )
  {
    sub_1804823EC(v8, v11);
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 16) + 64LL))(
           *(_QWORD *)(a1 + 16),
           v11,
           a3,
           a4,
           a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}

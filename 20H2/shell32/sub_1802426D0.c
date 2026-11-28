/*
 * XREFs of sub_1802426D0 @ 0x1802426D0
 * Callers:
 *     sub_18023E5EC @ 0x18023E5EC (sub_18023E5EC.c)
 *     sub_18042A5E8 @ 0x18042A5E8 (sub_18042A5E8.c)
 *     sub_18042A74C @ 0x18042A74C (sub_18042A74C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180240020 @ 0x180240020 (sub_180240020.c)
 *     sub_18024261C @ 0x18024261C (sub_18024261C.c)
 */

__int64 __fastcall sub_1802426D0(__int64 a1, void **a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, __int64); // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v8);
  if ( v5 >= 0 )
  {
    v5 = sub_18024261C(v8, v4, &v7);
    if ( v5 >= 0 )
    {
      v5 = sub_180240020(a1, v7, a2);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64)))(*v7)[2])(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}

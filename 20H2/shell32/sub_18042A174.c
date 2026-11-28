/*
 * XREFs of sub_18042A174 @ 0x18042A174
 * Callers:
 *     sub_18042A74C @ 0x18042A74C (sub_18042A74C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0118 @ 0x1801C0118 (sub_1801C0118.c)
 *     sub_180240020 @ 0x180240020 (sub_180240020.c)
 */

__int64 __fastcall sub_18042A174(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int v7; // ebx
  __int64 v8; // r9
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64); // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v11);
  if ( v7 >= 0 )
  {
    v7 = sub_1801C0118(v11, 0x80u, a3, v8, &v10);
    if ( v7 >= 0 )
    {
      v7 = sub_180240020(a1, v10, a4);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64)))(*v10)[2])(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}

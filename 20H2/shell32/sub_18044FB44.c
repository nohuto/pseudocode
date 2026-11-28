/*
 * XREFs of sub_18044FB44 @ 0x18044FB44
 * Callers:
 *     sub_180450510 @ 0x180450510 (sub_180450510.c)
 *     sub_18045074C @ 0x18045074C (sub_18045074C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044FA9C @ 0x18044FA9C (sub_18044FA9C.c)
 */

__int64 __fastcall sub_18044FB44(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = sub_18044FA9C(a1, (__int64)a2, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 864LL))(v6, &v5);
    if ( v3 >= 0 && v5 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 424LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}

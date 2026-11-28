/*
 * XREFs of sub_180326C80 @ 0x180326C80
 * Callers:
 *     sub_180326DE0 @ 0x180326DE0 (sub_180326DE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180326C80(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &stru_1805F4700, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD *))(*(_QWORD *)v6 + 136LL))(v6, &qword_18064FAD0, a2);
    if ( v4 < 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, 2147581953LL, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}

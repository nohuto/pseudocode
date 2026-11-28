/*
 * XREFs of sub_18000AA64 @ 0x18000AA64
 * Callers:
 *     sub_180009C20 @ 0x180009C20 (sub_180009C20.c)
 *     sub_180297EE8 @ 0x180297EE8 (sub_180297EE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000AA64(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (**a1)(a1, &stru_1805F4700, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 136LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}

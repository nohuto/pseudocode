/*
 * XREFs of sub_1802A8948 @ 0x1802A8948
 * Callers:
 *     sub_1802A9154 @ 0x1802A9154 (sub_1802A9154.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A8948(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = (**a1)(a1, &stru_1805F4700, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v6 + 152LL))(v6, &key, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}

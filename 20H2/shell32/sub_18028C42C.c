/*
 * XREFs of sub_18028C42C @ 0x18028C42C
 * Callers:
 *     sub_18028C4D8 @ 0x18028C4D8 (sub_18028C4D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028BE74 @ 0x18028BE74 (sub_18028BE74.c)
 */

__int64 __fastcall sub_18028C42C(
        __int64 (__fastcall *a1)(__int64, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r9
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = a1(a2, &stru_1805F4A28, &v12);
  if ( v9 >= 0 )
  {
    sub_18028BE74(a2, v8, (__int64)&v12, v10);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v12 + 24LL))(v12, a3, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}

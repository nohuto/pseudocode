/*
 * XREFs of sub_18048AF60 @ 0x18048AF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048AF60(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 72))(
         *(_QWORD *)(a1 + 72),
         &stru_1805F58E8,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}

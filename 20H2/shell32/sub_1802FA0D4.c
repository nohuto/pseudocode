/*
 * XREFs of sub_1802FA0D4 @ 0x1802FA0D4
 * Callers:
 *     sub_1802F90D0 @ 0x1802F90D0 (sub_1802F90D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FAF38 @ 0x1802FAF38 (sub_1802FAF38.c)
 *     sub_1802FB800 @ 0x1802FB800 (sub_1802FB800.c)
 */

__int64 __fastcall sub_1802FA0D4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // esi
  int v7; // ebx
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v5 = a2;
  v7 = sub_1802FAF38(a1, a2, a3, &v11);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    v10 = v5;
    v7 = ((__int64 (__fastcall *)(int *, __int64, _QWORD *, __int64))sub_1802FB800)(&v10, v11, a4, v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}

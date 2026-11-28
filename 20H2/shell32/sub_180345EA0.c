/*
 * XREFs of sub_180345EA0 @ 0x180345EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 */

__int64 __fastcall sub_180345EA0(__int64 a1, _WORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // ebx
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  v7 = sub_180344BE4(a1 - 48, a2, (__int64)&stru_1805F46A0, (__int64)&v9);
  if ( v7 >= 0 )
  {
    v7 = sub_1800626CC(v9, (__int64)&stru_1805F47A8, &v10, 0LL);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v10 + 64LL))(v10, a3, a4, a5);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v9)[2])(v9);
  }
  return (unsigned int)v7;
}

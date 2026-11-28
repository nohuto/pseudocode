/*
 * XREFs of sub_180489760 @ 0x180489760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048C1E8 @ 0x18048C1E8 (sub_18048C1E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180489760(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF

  *a7 = 0LL;
  v12 = 0LL;
  v10 = sub_18048C1E8(a1 - 88, &unk_180610178, &v12);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)v12 + 72LL))(
            v12,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
  sub_1800E2310(&v12);
  return (unsigned int)v10;
}

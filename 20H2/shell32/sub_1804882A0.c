/*
 * XREFs of sub_1804882A0 @ 0x1804882A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048C1E8 @ 0x18048C1E8 (sub_18048C1E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804882A0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = sub_18048C1E8(a1 - 88, &unk_180610178, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v9 + 64LL))(v9, a2, a3, a4);
  sub_1800E2310(&v9);
  return (unsigned int)v7;
}

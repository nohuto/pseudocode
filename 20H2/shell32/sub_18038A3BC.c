/*
 * XREFs of sub_18038A3BC @ 0x18038A3BC
 * Callers:
 *     sub_180388AE0 @ 0x180388AE0 (sub_180388AE0.c)
 *     sub_180389AA4 @ 0x180389AA4 (sub_180389AA4.c)
 *     sub_180389B5C @ 0x180389B5C (sub_180389B5C.c)
 *     sub_18038A4C8 @ 0x18038A4C8 (sub_18038A4C8.c)
 *     sub_18038A5C4 @ 0x18038A5C4 (sub_18038A5C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180388E7C @ 0x180388E7C (sub_180388E7C.c)
 *     sub_18051D548 @ 0x18051D548 (sub_18051D548.c)
 */

__int64 __fastcall sub_18038A3BC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_180388E7C(a2, (__int64)&stru_1805F4710, &v7);
  if ( v5 >= 0 )
  {
    v5 = sub_18051D548(v7, v4, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}

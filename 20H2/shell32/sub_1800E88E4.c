/*
 * XREFs of sub_1800E88E4 @ 0x1800E88E4
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 *     sub_1800E6B94 @ 0x1800E6B94 (sub_1800E6B94.c)
 *     sub_1800E7C50 @ 0x1800E7C50 (sub_1800E7C50.c)
 *     sub_1800E85C0 @ 0x1800E85C0 (sub_1800E85C0.c)
 *     sub_180103F60 @ 0x180103F60 (sub_180103F60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1800E88E4(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // cl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 == 15;
  return v3;
}

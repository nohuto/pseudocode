/*
 * XREFs of sub_18038A438 @ 0x18038A438
 * Callers:
 *     sub_180388AE0 @ 0x180388AE0 (sub_180388AE0.c)
 * Callees:
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180388E7C @ 0x180388E7C (sub_180388E7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18038A438(__int64 a1, __int64 a2, PWSTR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = sub_180388E7C(a2, (__int64)&stru_1805F4710, &v6);
  if ( v4 >= 0 )
    v4 = sub_180007330(v6, (__int64)&unk_1806380E8, a3);
  sub_1800E2310(&v6);
  return (unsigned int)v4;
}

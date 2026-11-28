/*
 * XREFs of sub_18038A1F0 @ 0x18038A1F0
 * Callers:
 *     sub_18038A5C4 @ 0x18038A5C4 (sub_18038A5C4.c)
 * Callees:
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180388E7C @ 0x180388E7C (sub_180388E7C.c)
 */

__int64 __fastcall sub_18038A1F0(__int64 a1, __int64 a2, PWSTR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = sub_180388E7C(a2, (__int64)&stru_1805F4710, &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_180007330(v6, (__int64)&unk_180638100, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}

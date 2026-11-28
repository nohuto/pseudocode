/*
 * XREFs of sub_180432418 @ 0x180432418
 * Callers:
 *     sub_180430D2C @ 0x180430D2C (sub_180430D2C.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180432418(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)sub_180067158(a1, &v3) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 128LL))(v3);
  v2 = *(HWND *)(a1 + 840);
  if ( v2 )
    SetFocus(v2);
  sub_1800E2310(&v3);
}

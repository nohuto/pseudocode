/*
 * XREFs of sub_180429238 @ 0x180429238
 * Callers:
 *     sub_1804292E0 @ 0x1804292E0 (sub_1804292E0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBF90 @ 0x1801CBF90 (sub_1801CBF90.c)
 */

// Hidden C++ exception states: #wind=1
void sub_180429238()
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&stru_180607FE8, 0LL, 0x17u, &stru_180603BE8, &ppv) >= 0 )
  {
    sub_1801CBF90((__int64)L"DISC_BURNING_HELP_BUTTON");
    (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
      ppv,
      L"mshelp://windows/?id=2fa35b0d-b280-4589-9805-55e753888f5c");
  }
  sub_1800E2310((__int64 *)&ppv);
}

/*
 * XREFs of sub_180288BE8 @ 0x180288BE8
 * Callers:
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180288BE8(__int64 a1, LPARAM a2, LPARAM a3)
{
  HWND v5; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-28h] BYREF

  lParam[0] = a2;
  lParam[1] = (LPARAM)sub_180288C80;
  (*(void (__fastcall **)(LPARAM))(*(_QWORD *)a3 + 8LL))(a3);
  v5 = *(HWND *)(a1 + 72);
  lParam[2] = a3;
  SendMessageW(v5, 0x1115u, 0LL, (LPARAM)lParam);
  return (*(__int64 (__fastcall **)(LPARAM))(*(_QWORD *)a3 + 16LL))(a3);
}

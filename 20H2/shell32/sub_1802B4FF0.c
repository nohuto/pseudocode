/*
 * XREFs of sub_1802B4FF0 @ 0x1802B4FF0
 * Callers:
 *     sub_1802B4AC8 @ 0x1802B4AC8 (sub_1802B4AC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall sub_1802B4FF0(HWND hDlg, __int64 *a2)
{
  __int64 v2; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v2 = *a2;
  Buffer[0] = 0;
  if ( (*(int (__fastcall **)(__int64 *, WCHAR *, __int64))(v2 + 8))(a2, Buffer, 64LL) < 0 )
    LoadStringW(hInstance, 0x7020u, Buffer, 64);
  return SetDlgItemTextW(hDlg, 14427, Buffer);
}

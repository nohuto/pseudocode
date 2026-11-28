/*
 * XREFs of sub_1803EF38C @ 0x1803EF38C
 * Callers:
 *     sub_1803EE6C0 @ 0x1803EE6C0 (sub_1803EE6C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1803EF38C(__int64 a1)
{
  __int64 v1; // rcx
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 392);
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v1 + 48LL))(v1, &hWnd) >= 0 )
      SetForegroundWindow(hWnd);
  }
}

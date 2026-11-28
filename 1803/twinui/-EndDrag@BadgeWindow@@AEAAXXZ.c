/*
 * XREFs of ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x18018AD1C
 * Callers:
 *     ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x18018A9F0 (-CancelDrag@BadgeWindow@@UEAAXXZ.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x18018B3B0 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18018C010 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x18018AF20 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall BadgeWindow::EndDrag(BadgeWindow *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  __int64 Rect; // rax
  int v4; // eax
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (__int64 *)*((_QWORD *)this + 4);
  *((_BYTE *)this + 112) = 0;
  v2 = *v1;
  Rect = BadgeWindow::GetRect(this, v5);
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v2 + 32))(v1, Rect);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      525LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v4);
}

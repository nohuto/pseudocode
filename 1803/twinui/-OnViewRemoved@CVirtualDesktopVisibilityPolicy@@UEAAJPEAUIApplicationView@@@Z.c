/*
 * XREFs of ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z @ 0x1800235B0
 * Callers:
 *     ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180022B50 (-OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z @ 0x180023330 (-CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x180032500 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::OnViewRemoved(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2)
{
  __int64 (__fastcall *v4)(struct IApplicationView *, int *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, struct IApplicationView *); // rax
  int v9; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !CVirtualDesktopVisibilityPolicy::CanViewMoveDesktops(this, a2) )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      106LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)0x80070057LL);
    goto LABEL_12;
  }
  v4 = *(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 208LL);
  *(GUID *)v13 = GUID_NULL;
  v5 = v4(a2, v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 120LL;
    goto LABEL_11;
  }
  v7 = *((_QWORD *)this + 2);
  v8 = *(__int64 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)v7 + 56LL);
  if ( (char *)v8 == (char *)VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
    v9 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(v7, a2);
  else
    v9 = v8(v7, a2);
  v6 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 121LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)v11);
    if ( (v6 & 0x80000000) == 0 )
      return v6;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      166LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)v6);
  }
  return v6;
}

/*
 * XREFs of ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180034470
 * Callers:
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z @ 0x1800346F0 (-OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x180041090 (-ViewVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::MoveViewToDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        IVirtualDesktop *pDesktop)
{
  HRESULT v6; // eax
  HRESULT v7; // edi
  IVirtualDesktopNotification *ptr; // rcx
  HRESULT (__fastcall *ViewVirtualDesktopChanged)(IVirtualDesktopNotification *, IApplicationView *); // rax
  int v10; // eax
  __int64 v12; // rax
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // [rsp+20h] [rbp-38h] BYREF
  _GUID guidDesktop; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v6 = pView->IsInHighZOrderBand(pView, &v15);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x7Fu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v6);
  }
  else if ( v15 )
  {
    v7 = -2147024809;
    v14 = 106;
    goto LABEL_21;
  }
  guidDesktop = GUID_NULL;
  if ( pDesktop )
  {
    v7 = pDesktop->GetID(pDesktop, &guidDesktop);
    if ( v7 < 0 )
    {
      v13 = 112;
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        v7);
      return (unsigned int)v7;
    }
    v12 = *(_QWORD *)&guidDesktop.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
    if ( *(_QWORD *)&guidDesktop.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
      v12 = *(_QWORD *)guidDesktop.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
    if ( !v12 )
    {
      v7 = -2147024809;
      v14 = 116;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        v7);
      return (unsigned int)v7;
    }
  }
  v7 = pView->SetVirtualDesktopId(pView, &guidDesktop);
  if ( v7 < 0 )
  {
    v13 = 120;
    goto LABEL_19;
  }
  ptr = this->_spNotifications.ptr_;
  ViewVirtualDesktopChanged = ptr->ViewVirtualDesktopChanged;
  if ( (char *)ViewVirtualDesktopChanged == (char *)VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
    v10 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
            (VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *)ptr,
            pView);
  else
    v10 = ViewVirtualDesktopChanged(ptr, pView);
  v7 = v10;
  if ( v10 < 0 )
  {
    v14 = 121;
    goto LABEL_21;
  }
  return (unsigned int)v7;
}

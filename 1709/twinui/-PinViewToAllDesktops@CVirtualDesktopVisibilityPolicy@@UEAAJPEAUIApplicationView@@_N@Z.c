/*
 * XREFs of ?PinViewToAllDesktops@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@_N@Z @ 0x180445180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::PinViewToAllDesktops(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        bool fByAppId)
{
  IApplicationView_vtbl *v3; // rax
  _GUID *v6; // rdx
  HRESULT (__fastcall *SetVirtualDesktopId)(IApplicationView *, const _GUID *); // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = pView->__vftable;
  v6 = &c_pinnedAppDesktopId;
  SetVirtualDesktopId = v3->SetVirtualDesktopId;
  if ( !fByAppId )
    v6 = &c_pinnedViewDesktopId;
  v8 = SetVirtualDesktopId(pView, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = this->_spNotifications.ptr_->ViewVirtualDesktopChanged(this->_spNotifications.ptr_, pView);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x10Au,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x109u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v8);
  }
  return v9;
}

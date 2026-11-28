/*
 * XREFs of ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800352B0
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800357A0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z @ 0x1800346F0 (-OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewRemovedInternal(CVirtualDesktopManager *this, IApplicationView *pView)
{
  CVirtualDesktopVisibilityPolicy *ptr; // rcx
  __int64 (__fastcall *OnViewRemoved)(CVirtualDesktopVisibilityPolicy *, IApplicationView *); // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = (CVirtualDesktopVisibilityPolicy *)this->_spVisibilityPolicy.ptr_;
  OnViewRemoved = (__int64 (__fastcall *)(CVirtualDesktopVisibilityPolicy *, IApplicationView *))ptr->OnViewRemoved;
  if ( OnViewRemoved == CVirtualDesktopVisibilityPolicy::OnViewRemoved )
    v4 = CVirtualDesktopVisibilityPolicy::OnViewRemoved(ptr, pView);
  else
    v4 = OnViewRemoved(ptr, pView);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x204u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v4);
  return v5;
}

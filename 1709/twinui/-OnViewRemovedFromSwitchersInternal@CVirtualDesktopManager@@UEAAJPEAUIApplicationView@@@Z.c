/*
 * XREFs of ?OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18000FB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180035448 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewRemovedFromSwitchersInternal(
        CVirtualDesktopManager *this,
        IApplicationView *pView)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT updated; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IVirtualDesktopVisibilityPolicy *))this->_spVisibilityPolicy.ptr_->OnViewRemoved)(this->_spVisibilityPolicy.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1FBu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v4);
  }
  else
  {
    updated = CVirtualDesktopManager::_UpdateViewVisibility(this, pView, this->_spCurrentDesktop.ptr_);
    v5 = updated;
    if ( updated < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1FCu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        updated);
  }
  return v5;
}

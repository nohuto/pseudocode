/*
 * XREFs of ?MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180447D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180035448 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18044A3D4 (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::MoveViewToHolographicDesktopInternal(
        CVirtualDesktopManager *this,
        IApplicationView *pView)
{
  HRESULT updated; // ebx
  unsigned int v5; // edx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  updated = ((__int64 (__fastcall *)(IVirtualDesktopVisibilityPolicy *))this->_spVisibilityPolicy.ptr_->MoveViewToHolographicDesktop)(this->_spVisibilityPolicy.ptr_);
  if ( updated < 0 )
  {
    v5 = 361;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      updated);
    return (unsigned int)updated;
  }
  updated = CVirtualDesktopManager::_UpdateViewVisibility(this, pView, this->_spCurrentDesktop.ptr_);
  if ( updated < 0 )
  {
    v5 = 362;
    goto LABEL_3;
  }
  v6 = CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(this, pView);
  updated = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x16Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v6);
  return (unsigned int)updated;
}

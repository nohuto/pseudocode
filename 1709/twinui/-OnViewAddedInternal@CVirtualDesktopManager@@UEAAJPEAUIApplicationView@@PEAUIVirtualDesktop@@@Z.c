/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18015CFE0
 * Callers:
 *     <none>
 * Callees:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x18003503C (CVirtualDesktopManager--_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_04a6a94a78bd37d9e3ffe9176a102bf7> *pView,
        IVirtualDesktop *pDesktop)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_04a6a94a78bd37d9e3ffe9176a102bf7> setVisibilityPolicy; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_04a6a94a78bd37d9e3ffe9176a102bf7> *v9; // [rsp+58h] [rbp+10h] BYREF
  IVirtualDesktop *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = pDesktop;
  v9 = pView;
  if ( !this->_spDesktopCollection.ptr_->ContainsVirtualDesktop(this->_spDesktopCollection.ptr_, pDesktop) )
  {
    v4 = -2147024809;
    v5 = 486;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v4);
    return (unsigned int)v4;
  }
  setVisibilityPolicy.pView = (IApplicationView **)&v9;
  setVisibilityPolicy.__this = this;
  setVisibilityPolicy.pDesktop = &v10;
  v4 = CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___(
         this,
         (IApplicationView *)v9,
         &setVisibilityPolicy);
  if ( v4 < 0 )
  {
    v5 = 492;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}

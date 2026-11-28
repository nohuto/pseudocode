/*
 * XREFs of ?RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180447F80
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x1800211C8 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z @ 0x18044A258 (-_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::RemoveDesktopForRecoveryInternal(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pRemovedDesktop,
        IVirtualDesktop *pFallbackDesktop)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  HRESULT v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(this, pRemovedDesktop, pFallbackDesktop);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1B3u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v6);
    return v7;
  }
  if ( this->_spViewCollection.ptr_ )
  {
    v9 = -2147019873;
    v10 = 436;
  }
  else
  {
    if ( (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)pRemovedDesktop,
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->_spCurrentDesktop.ptr_) )
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&this->_spCurrentDesktop, (IAppLayoutItem *)pFallbackDesktop);
    v9 = this->_spDesktopCollection.ptr_->RemoveVirtualDesktop(this->_spDesktopCollection.ptr_, pRemovedDesktop);
    if ( v9 >= 0 )
      return (unsigned int)v9;
    v10 = 441;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v9);
  return (unsigned int)v9;
}

/*
 * XREFs of ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D1948
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___::_ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___ @ 0x1802C8458 (wil--details--ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___--_ScopeExitFn__lambda_f854.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802CBE90 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802CED2C (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 */

void __fastcall ShellExperienceHelpers::ModalWindowHelper::StopModal(
        ShellExperienceHelpers::ModalWindowHelper *this,
        ShellExperienceHelpers::ModalWindowHelper::StopModalFlags privilegedForegroundOperations,
        IPrivilegedForegroundOperations *flags)
{
  ShellExperienceHelpers::ModalWindowHelper *v5; // rcx
  Windows::Internal::Shell::Popups::IPopupClient *ptr; // rcx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_needToEnableOwner )
  {
    EnableWindow(this->m_ownerWindow, 1);
  }
  else if ( GetForegroundWindow() == this->m_modalWindow )
  {
    ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
      v5,
      flags,
      this->m_ownerWindow);
  }
  RemovePropW(this->m_ownerWindow, L"ModalExperienceWindowProp");
  if ( this->m_proxyModalWindow.ptr_ )
  {
    this->m_proxyModalWindow.ptr_->Destroy(this->m_proxyModalWindow.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
  }
  ptr = this->m_popupClient.ptr_;
  if ( ptr )
  {
    v7 = ptr->NotifyPopupDismissed(ptr);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1E5u,
        "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_popupClient);
  }
  this->m_modalWindow = 0LL;
  this->m_ownerWindow = 0LL;
}

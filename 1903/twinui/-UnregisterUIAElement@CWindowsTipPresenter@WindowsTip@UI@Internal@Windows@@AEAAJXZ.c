/*
 * XREFs of ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D63F8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___ @ 0x1800C4150 (wil--details--ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___--_ScopeExitFn__lambda_a0d0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803D634C (-UnregisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEA.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  Microsoft::WRL::ComPtr<IUIAutomation> *p_m_uiAutomation; // rdi
  IUIAutomation *ptr; // rdx
  IUIAutomationElement *v4; // r8
  HRESULT v5; // eax
  IUIAutomationElement *v6; // r8
  HRESULT v7; // eax
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(&this->m_uialock, &lock);
  p_m_uiAutomation = &this->m_uiAutomation;
  ptr = this->m_uiAutomation.ptr_;
  if ( ptr )
  {
    v4 = this->m_targetElement.ptr_;
    if ( v4 )
    {
      v5 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterForAutomationPropertyChanges(
             this,
             ptr,
             v4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x42Cu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_targetElement);
    }
    v6 = this->m_windowElement.ptr_;
    if ( v6 )
    {
      v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterForAutomationPropertyChanges(
             this,
             p_m_uiAutomation->ptr_,
             v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x431u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_windowElement);
    }
    v8 = p_m_uiAutomation->ptr_->RemoveAllEventHandlers(p_m_uiAutomation->ptr_);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x434u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_uiAutomation);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  return 0LL;
}

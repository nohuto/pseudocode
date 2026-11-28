/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18003EC0C
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1800669A0 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x18003ED10 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18003ED40 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800487C4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x180226658 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x180227670 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(
        CSingleViewShellExperience *this,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *viewWrapper)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_viewWrapper; // rsi
  char v5; // bp
  int v6; // eax
  Windows::Internal::Shell::ViewManagerInterop::NavigationLevel v7; // r8d
  int v8; // edi
  ZBID zbidDefault; // edx
  int v10; // eax
  HRESULT v11; // eax
  CSingleViewShellExperience::PendingViewAction pendingViewAction; // edi
  CSingleViewShellExperience::PendingViewActionShowFlags pendingViewShowFlags; // ebp
  HRESULT v15; // eax
  HRESULT v16; // r9d
  unsigned int v17; // edx
  HRESULT v18; // eax
  _BOOL8 v19; // r8
  HRESULT v20; // eax
  HRESULT v21; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  p_viewWrapper = &this->_viewWrapper;
  if ( this->_viewWrapper.ptr_ )
  {
    pendingViewAction = this->_pendingViewAction;
    pendingViewShowFlags = this->_pendingViewShowFlags;
    this->_pendingViewAction = None;
    this->_pendingViewShowFlags = None;
    v15 = CSingleViewShellExperience::DestroyView(this);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x191u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v15);
    this->_pendingViewAction = pendingViewAction;
    this->_pendingViewShowFlags = pendingViewShowFlags;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    p_viewWrapper,
    viewWrapper);
  v5 = 1;
  v6 = this->m_personality.__ptr_.__value_->OnViewWrapperChanged(this->m_personality.__ptr_.__value_);
  v8 = v6;
  if ( v6 < 0 )
  {
    v16 = v6;
    v17 = 412;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v16);
    goto LABEL_11;
  }
  v5 = 0;
  if ( this->_pendingViewAction == ForceExceptions )
  {
    v8 = -2147023673;
    goto LABEL_18;
  }
  zbidDefault = this->_zbidDefault;
  if ( zbidDefault )
  {
    v10 = CSingleViewShellExperience::SetWindowBand(this, zbidDefault);
    v8 = v10;
    if ( v10 < 0 )
    {
      v16 = v10;
      v17 = 427;
      goto LABEL_26;
    }
  }
  if ( this->_isSessionIdle )
  {
    ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(
      &this->_navLevelOverrideHelper,
      p_viewWrapper->ptr_,
      v7);
    LOBYTE(v19) = this->_isSessionIdle;
    v20 = this->_eventHandler->OnIdleStateChanged(this->_eventHandler, this, v19);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B6u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v20);
  }
  if ( !p_viewWrapper->ptr_ )
  {
    v8 = -2147023673;
    v17 = 449;
LABEL_25:
    v16 = v8;
    goto LABEL_26;
  }
  v11 = this->_eventHandler->OnViewCreated(this->_eventHandler, this);
  v8 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1BDu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v11);
  if ( v8 < 0 )
  {
LABEL_18:
    v18 = CSingleViewShellExperience::DestroyView(this);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1C7u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v18);
    this->_pendingViewAction = None;
    this->_pendingViewShowFlags = None;
    CSingleViewShellExperience::ResetViews(this);
    v17 = 460;
    goto LABEL_25;
  }
LABEL_11:
  if ( v5 )
  {
    v21 = CSingleViewShellExperience::DestroyView(this);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x19Bu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v21);
  }
  return (unsigned int)v8;
}

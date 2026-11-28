/*
 * XREFs of ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180227928
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180227160 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180227AB0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x1800082BC (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x18005440C (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::ShowView(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  char v2; // bp
  __int32 v4; // esi
  int v5; // edi
  HRESULT v6; // eax
  HRESULT v7; // edi
  HRESULT v8; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = options;
  v4 = options & 2;
  if ( (options & 2) == 0 )
  {
    v5 = this->_eventHandler->OnViewUncloaking(this->_eventHandler, this);
    if ( v5 < 0 )
      goto LABEL_20;
  }
  this->_viewState = 2;
  this->_pendingViewAction = None;
  this->_pendingViewShowFlags = None;
  if ( this->_navLevelOverrideHelper.m_overriddenNavLevel )
  {
    this->_navLevelOverrideHelper.m_overriddenNavLevel = NavigationLevel_Visible;
    goto LABEL_7;
  }
  v6 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(
         &this->_navLevelOverrideHelper,
         this->_viewWrapper.ptr_,
         NavigationLevel_Visible);
  v7 = v6;
  if ( v6 >= 0 )
  {
LABEL_7:
    v7 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x80u,
    "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
    v6);
LABEL_8:
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x362u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v7);
  if ( (v2 & 1) == 0
    && this->m_personality.__ptr_.__value_->BringToForeground(this->m_personality.__ptr_.__value_) < 0
    && (v2 & 4) != 0 )
  {
    v8 = this->_eventHandler->OnSetForegroundFailed(this->_eventHandler, this);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x368u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v8);
    goto LABEL_19;
  }
  if ( v4 )
  {
LABEL_18:
    this->_eventHandler->OnViewShown(this->_eventHandler, this);
LABEL_19:
    v5 = 0;
    goto LABEL_20;
  }
  v5 = this->m_personality.__ptr_.__value_->ShowView(this->m_personality.__ptr_.__value_);
  if ( v5 >= 0 )
  {
    this->_eventHandler->OnViewUncloaked(this->_eventHandler, this);
    goto LABEL_18;
  }
LABEL_20:
  CSingleViewShellExperience::UnboostDiskIo(this);
  return (unsigned int)v5;
}

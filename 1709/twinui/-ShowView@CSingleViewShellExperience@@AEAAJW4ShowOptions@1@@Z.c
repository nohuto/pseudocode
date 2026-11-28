/*
 * XREFs of ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180260228
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18025FBA0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802603E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x18000D800 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800839A0 (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::ShowView(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  char v2; // r14
  __int32 v4; // ebp
  HRESULT v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // edx
  HRESULT v8; // eax
  HRESULT v9; // edi
  HRESULT v10; // eax
  HRESULT v11; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = options;
  v4 = options & 2;
  if ( (options & 2) != 0 || (v5 = this->_eventHandler->OnViewUncloaking(this->_eventHandler, this), v6 = v5, v5 >= 0) )
  {
    this->_viewState = 2;
    this->_pendingViewAction = None;
    this->_pendingViewShowFlags = None;
    if ( this->_navLevelOverrideHelper.m_overriddenNavLevel )
    {
      this->_navLevelOverrideHelper.m_overriddenNavLevel = NavigationLevel_Visible;
    }
    else
    {
      v8 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(
             &this->_navLevelOverrideHelper,
             this->_viewWrapper.ptr_,
             NavigationLevel_Visible);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x7Eu,
          "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
          v8);
        goto LABEL_9;
      }
    }
    v9 = 0;
LABEL_9:
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x350u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v9);
    if ( (v2 & 1) != 0
      || (v10 = this->m_personality._Myptr->BringToForeground(this->m_personality._Myptr), v10 >= 0)
      || (wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x353u,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v10),
          (v2 & 4) == 0) )
    {
      if ( !v4 )
      {
        v5 = this->m_personality._Myptr->ShowView(this->m_personality._Myptr);
        v6 = v5;
        if ( v5 < 0 )
        {
          v7 = 863;
          goto LABEL_19;
        }
        this->_eventHandler->OnViewUncloaked(this->_eventHandler, this);
      }
      this->_eventHandler->OnViewShown(this->_eventHandler, this);
    }
    else
    {
      v11 = this->_eventHandler->OnSetForegroundFailed(this->_eventHandler, this);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x356u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v11);
    }
    v6 = 0;
    goto LABEL_23;
  }
  v7 = 841;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v5);
LABEL_23:
  CSingleViewShellExperience::UnboostDiskIo(this);
  return v6;
}

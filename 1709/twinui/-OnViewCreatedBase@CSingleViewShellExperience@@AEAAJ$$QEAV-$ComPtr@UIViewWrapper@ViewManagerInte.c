/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180080D80
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180080B24 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x18000D988 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x18000FA8C (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180080734 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?OnViewWrapperChanged@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x180081890 (-OnViewWrapperChanged@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180082AE0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800832DC (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(
        CSingleViewShellExperience *this,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *viewWrapper)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_viewWrapper; // rsi
  __int64 v5; // r8
  char v6; // bp
  DesktopSingleViewShellExperiencePersonality *Myptr; // rcx
  HRESULT (__fastcall *OnViewWrapperChanged)(struct DesktopSingleViewShellExperiencePersonality *); // rax
  int v9; // eax
  CSingleViewShellExperience::HideOptions v10; // edx
  Windows::Internal::Shell::ViewManagerInterop::NavigationLevel v11; // r8d
  unsigned int v12; // edi
  __int64 zbidDefault; // rdx
  int v14; // eax
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  HRESULT (__fastcall *OnViewCreated)(SingleViewShellExperienceEventHandler *, CSingleViewShellExperience *); // rax
  HRESULT v17; // eax
  CSingleViewShellExperience::HideOptions v18; // edx
  CSingleViewShellExperience::PendingViewAction pendingViewAction; // edi
  CSingleViewShellExperience::PendingViewActionShowFlags pendingViewShowFlags; // ebp
  HRESULT v22; // eax
  HRESULT v23; // r9d
  unsigned int v24; // edx
  _BOOL8 v25; // r8
  HRESULT v26; // eax
  HRESULT v27; // eax
  unsigned int v28; // edx
  HRESULT v29; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  p_viewWrapper = &this->_viewWrapper;
  if ( this->_viewWrapper.ptr_ )
  {
    pendingViewAction = this->_pendingViewAction;
    pendingViewShowFlags = this->_pendingViewShowFlags;
    this->_pendingViewAction = None;
    this->_pendingViewShowFlags = None;
    v22 = CSingleViewShellExperience::DestroyView(this, (CSingleViewShellExperience::HideOptions)viewWrapper);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x189u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v22);
    this->_pendingViewAction = pendingViewAction;
    this->_pendingViewShowFlags = pendingViewShowFlags;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)p_viewWrapper,
    viewWrapper);
  v6 = 1;
  Myptr = (DesktopSingleViewShellExperiencePersonality *)this->m_personality._Myptr;
  OnViewWrapperChanged = Myptr->OnViewWrapperChanged;
  if ( OnViewWrapperChanged == DesktopSingleViewShellExperiencePersonality::OnViewWrapperChanged )
    v9 = DesktopSingleViewShellExperiencePersonality::OnViewWrapperChanged(Myptr);
  else
    v9 = ((__int64 (__fastcall *)(DesktopSingleViewShellExperiencePersonality *, HRESULT (__fastcall *)(DesktopSingleViewShellExperiencePersonality *), __int64))OnViewWrapperChanged)(
           Myptr,
           DesktopSingleViewShellExperiencePersonality::OnViewWrapperChanged,
           v5);
  v12 = v9;
  if ( v9 < 0 )
  {
    v23 = v9;
    v24 = 404;
  }
  else
  {
    v6 = 0;
    if ( this->_pendingViewAction == TraceLogging )
    {
      v12 = -2147023673;
      goto LABEL_27;
    }
    zbidDefault = (unsigned int)this->_zbidDefault;
    if ( !(_DWORD)zbidDefault
      || (v14 = CSingleViewShellExperience::SetWindowBand(this, zbidDefault), v12 = v14, v14 >= 0) )
    {
      if ( this->_isSessionIdle )
      {
        ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(
          &this->_navLevelOverrideHelper,
          p_viewWrapper->ptr_,
          v11);
        LOBYTE(v25) = this->_isSessionIdle;
        v26 = this->_eventHandler->OnIdleStateChanged(this->_eventHandler, this, v25);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1AEu,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v26);
      }
      if ( !p_viewWrapper->ptr_ )
      {
        v12 = -2147023673;
        v28 = 441;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v12);
        goto LABEL_13;
      }
      eventHandler = this->_eventHandler;
      OnViewCreated = eventHandler->OnViewCreated;
      if ( (char *)OnViewCreated == (char *)CHostExperienceManager::OnViewCreated )
        v17 = CHostExperienceManager::OnViewCreated((CHostExperienceManager *)eventHandler, this);
      else
        v17 = OnViewCreated(eventHandler, this);
      v12 = v17;
      if ( v17 >= 0 )
        goto LABEL_13;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B5u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v17);
LABEL_27:
      v27 = CSingleViewShellExperience::DestroyView(this, v10);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1BFu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v27);
      this->_pendingViewAction = None;
      this->_pendingViewShowFlags = None;
      CSingleViewShellExperience::ResetViews(this);
      v28 = 452;
      goto LABEL_31;
    }
    v23 = v14;
    v24 = 419;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v24,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v23);
LABEL_13:
  if ( v6 )
  {
    v29 = CSingleViewShellExperience::DestroyView(this, v18);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x193u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v29);
  }
  return v12;
}

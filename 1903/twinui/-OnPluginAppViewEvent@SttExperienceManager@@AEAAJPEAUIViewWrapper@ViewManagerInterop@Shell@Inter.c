/*
 * XREFs of ?OnPluginAppViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1803E9B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800A8678 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft_ea_1800A8678.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?TriggerPluginAppCloseTimer@SttExperienceManager@@AEAAJXZ @ 0x1803EAF84 (-TriggerPluginAppCloseTimer@SttExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SttExperienceManager::OnPluginAppViewEvent(
        SttExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *pArgs)
{
  wil::critical_section *p_m_PluginCs; // rdi
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_m_pluginViewWrapper; // r15
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> *p_m_pluginAppFrameWrapper; // r14
  HRESULT v12; // eax
  unsigned int v13; // ebx
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v15; // eax
  unsigned int v16; // ebx
  HRESULT v17; // eax
  unsigned int v18; // ebx
  HRESULT v19; // eax
  unsigned int v20; // ebx
  HRESULT v21; // eax
  unsigned int v22; // ebx
  HRESULT v23; // eax
  unsigned int v24; // ebx
  HRESULT v25; // eax
  unsigned int v26; // ebx
  HRESULT v27; // eax
  unsigned int v28; // ebx
  HRESULT v29; // eax
  unsigned int v30; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+78h] [rbp+20h] BYREF

  p_m_PluginCs = &this->m_PluginCs;
  EnterCriticalSection(&this->m_PluginCs.m_cs);
  p_m_pluginViewWrapper = &this->m_pluginViewWrapper;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    &this->m_pluginViewWrapper,
    pView);
  v8 = pArgs->get_EventType(pArgs, &eventType);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F0u,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v8);
    if ( p_m_PluginCs )
      LeaveCriticalSection(&p_m_PluginCs->m_cs);
    return v9;
  }
  if ( eventType )
  {
    if ( eventType == ViewEventType_ViewDestroyed )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_pluginAppFrameWrapper);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_pluginViewWrapper);
    }
  }
  else
  {
    p_m_pluginAppFrameWrapper = &this->m_pluginAppFrameWrapper;
    v12 = this->m_appFrameFactory.ptr_->CreateFrameWithWrapper(
            this->m_appFrameFactory.ptr_,
            (IApplicationFrameWrapper **)&this->m_pluginAppFrameWrapper);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1F4u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v12);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v13;
    }
    appFrame.ptr_ = 0LL;
    ptr = p_m_pluginAppFrameWrapper->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
    v15 = ptr->GetFrame(ptr, &appFrame.ptr_);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1F8u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v16;
    }
    v17 = appFrame.ptr_->SetApplicationId(appFrame.ptr_, L"Microsoft.XboxGameOverlay_8wekyb3d8bbwe!App", 1);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1FBu,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v18;
    }
    v19 = p_m_pluginAppFrameWrapper->ptr_->SetPointerActivationPolicy(p_m_pluginAppFrameWrapper->ptr_, PAP_NO_ACTIVATE);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1FEu,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v20;
    }
    v21 = p_m_pluginAppFrameWrapper->ptr_->SetFramedView(p_m_pluginAppFrameWrapper->ptr_, p_m_pluginViewWrapper->ptr_);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x201u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v22;
    }
    v23 = p_m_pluginAppFrameWrapper->ptr_->SetSystemVisual(p_m_pluginAppFrameWrapper->ptr_, FSV_NONE);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x204u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v24;
    }
    v25 = p_m_pluginAppFrameWrapper->ptr_->SetShellCloak(p_m_pluginAppFrameWrapper->ptr_, SFC_CLOAK);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x207u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v26;
    }
    v27 = p_m_pluginViewWrapper->ptr_->Navigate(p_m_pluginViewWrapper->ptr_, NavigationLevel_Visible);
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x208u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v28;
    }
    v29 = SttExperienceManager::TriggerPluginAppCloseTimer(this);
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x20Bu,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      if ( p_m_PluginCs )
        LeaveCriticalSection(&p_m_PluginCs->m_cs);
      return v30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
  }
  if ( p_m_PluginCs )
    LeaveCriticalSection(&p_m_PluginCs->m_cs);
  return 0LL;
}

/*
 * XREFs of ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18022361C
 * Callers:
 *     ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222590 (-OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180222610 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180056B04 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x180056B30 (-IsCredentialReset@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator() @ 0x1800BBBEC (_lambda_9941d16ec76cf661e6419a6b5a09a9ab_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x1801F92E0 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x180220E08 (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x180221098 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss(CBaseTrayFlyoutExperienceManager *this)
{
  CBaseTrayFlyoutExperienceManager::DebounceDetection *p_debounceDetection; // rdi
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *ptr; // rcx
  HWND ForegroundWindow; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v10; // rcx
  HMONITOR v11; // rax
  HWND TrayWindowForMonitor; // rax
  SID *v13; // rdi
  IServiceProvider *v14; // rbx
  HRESULT v15; // eax
  void *v16; // rcx
  unsigned int v17; // edx
  int data[2]; // [rsp+38h] [rbp-49h] BYREF
  int *v19[2]; // [rsp+40h] [rbp-41h] BYREF
  wchar_t className[50]; // [rsp+50h] [rbp-31h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  *(_QWORD *)className = -2LL;
  p_debounceDetection = &this->_debounceDetection;
  this->_debounceDetection._dismissTime = 0LL;
  ptr = this->_debounceDetection._notification.ptr_;
  if ( ptr )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p_debounceDetection->_notification);
  }
  ForegroundWindow = GetForegroundWindow();
  if ( !GetClassNameW(ForegroundWindow, &className[4], 50)
    || CompareStringOrdinal(&className[4], -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(&className[4], -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    if ( ForegroundWindow != ExperienceManagerUtils::WindowFromViewWrapper(this->_viewExperience._viewWrapper.ptr_) )
      return 0LL;
    data[0] = 0;
    v19[0] = (int *)this;
    v19[1] = data;
    lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator()(v19);
    if ( data[0] )
    {
      *(_QWORD *)data = 0LL;
      v5 = this->_immersiveShell.ptr_->QueryService(
             this->_immersiveShell.ptr_,
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             (void **)data);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)data + 24LL))(*(_QWORD *)data, 0xFFFFLL);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v10 = *(_QWORD *)data;
          if ( *(_QWORD *)data )
          {
            *(_QWORD *)data = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          return 0LL;
        }
        v7 = 895;
      }
      else
      {
        v7 = 894;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v5);
      v8 = *(_QWORD *)data;
      if ( *(_QWORD *)data )
      {
        *(_QWORD *)data = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return v6;
    }
    if ( !IsUserOOBEOrCredentialReset() )
    {
      data[0] = 0;
      SHRegGetBOOLWithREGSAM(
        HKEY_CURRENT_USER,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost\\Fullscreen",
        L"FullscreenCXHRunning",
        0,
        data);
      if ( !data[0] )
      {
        v11 = MonitorFromRect(&this->_trayItemRect, 1u);
        TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v11);
        if ( SetForegroundWindow(TrayWindowForMonitor) )
          return 0LL;
        v6 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x39Bu,
          "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
          -2147467259);
        return v6;
      }
    }
    *(_QWORD *)data = 0LL;
    v13 = &SID_CredentialResetExperienceManager_0;
    if ( !IsCredentialReset() )
      v13 = &SID_OOBEExperienceManager_0;
    v14 = this->_immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)data);
    v15 = v14->QueryService(v14, (const _GUID *)v13, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, (void **)data);
    v16 = retaddr;
    if ( v15 >= 0 )
    {
      CoAllowSetForegroundWindow(*(IUnknown **)data, 0LL);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)data + 40LL))(*(_QWORD *)data);
      v16 = retaddr;
      if ( v15 >= 0 )
      {
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)data);
        return 0LL;
      }
      v17 = 906;
    }
    else
    {
      v17 = 903;
    }
    wil::details::in1diag3::_Log_Hr(
      v16,
      v17,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v15);
    goto LABEL_29;
  }
  CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow(p_debounceDetection);
  return 0LL;
}

/*
 * XREFs of ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18025C06C
 * Callers:
 *     ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025B0A0 (-OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025B120 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E9BC (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001E9E4 (-IsCredentialReset@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x180236510 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     _lambda_e9eda6911925c9815be9427ffed4c0dc_::operator() @ 0x180259794 (_lambda_e9eda6911925c9815be9427ffed4c0dc_--operator().c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x180259A3C (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x180259C20 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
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
  ITaskService *v8; // rcx
  ITaskService *v10; // rcx
  SID *v11; // rdi
  IServiceProvider *v12; // rbx
  HRESULT v13; // eax
  void *v14; // rcx
  unsigned int v15; // edx
  HMONITOR v16; // rax
  HWND TrayWindowForMonitor; // rax
  Microsoft::WRL::ComPtr<ITaskService> v18; // [rsp+38h] [rbp-49h] BYREF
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p_debounceDetection->_notification);
  }
  ForegroundWindow = GetForegroundWindow();
  if ( !GetClassNameW(ForegroundWindow, &className[4], 50)
    || CompareStringOrdinal(&className[4], -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(&className[4], -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    if ( ForegroundWindow != ExperienceManagerUtils::WindowFromViewWrapper(this->_viewExperience._viewWrapper.ptr_) )
      return 0LL;
    LODWORD(v18.ptr_) = 0;
    v19[0] = (int *)this;
    v19[1] = (int *)&v18;
    lambda_e9eda6911925c9815be9427ffed4c0dc_::operator()(v19);
    if ( LODWORD(v18.ptr_) )
    {
      v18.ptr_ = 0LL;
      v5 = this->_immersiveShell.ptr_->QueryService(
             this->_immersiveShell.ptr_,
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             (void **)&v18);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v5 = v18.ptr_->GetTypeInfoCount(v18.ptr_, (unsigned int *)0xFFFF);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v10 = v18.ptr_;
          if ( v18.ptr_ )
          {
            v18.ptr_ = 0LL;
            v10->Release(v10);
          }
          return 0LL;
        }
        v7 = 894;
      }
      else
      {
        v7 = 893;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v5);
      v8 = v18.ptr_;
      if ( v18.ptr_ )
      {
        v18.ptr_ = 0LL;
        v8->Release(v8);
      }
      return v6;
    }
    if ( !IsUserOOBEOrCredentialReset() )
    {
      v16 = MonitorFromRect(&this->_trayItemRect, 1u);
      TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v16);
      if ( SetForegroundWindow(TrayWindowForMonitor) )
        return 0LL;
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x39Au,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        -2147467259);
      return v6;
    }
    v18.ptr_ = 0LL;
    v11 = &SID_CredentialResetExperienceManager_0;
    if ( !IsCredentialReset() )
      v11 = &SID_OOBEExperienceManager_0;
    v12 = this->_immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v13 = v12->QueryService(v12, (const _GUID *)v11, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, (void **)&v18.ptr_);
    v14 = retaddr;
    if ( v13 >= 0 )
    {
      CoAllowSetForegroundWindow(v18.ptr_, 0LL);
      v13 = ((__int64 (__fastcall *)(ITaskService *))v18.ptr_->GetIDsOfNames)(v18.ptr_);
      v14 = retaddr;
      if ( v13 >= 0 )
      {
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        return 0LL;
      }
      v15 = 905;
    }
    else
    {
      v15 = 902;
    }
    wil::details::in1diag3::_Log_Hr(
      v14,
      v15,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v13);
    goto LABEL_26;
  }
  CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow(p_debounceDetection);
  return 0LL;
}

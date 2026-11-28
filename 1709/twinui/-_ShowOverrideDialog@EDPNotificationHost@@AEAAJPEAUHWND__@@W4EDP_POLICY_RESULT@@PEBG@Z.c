/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1803A1C20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___::Run @ 0x1803A1250 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1803A1684 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 */

__int64 __fastcall EDPNotificationHost::_ShowOverrideDialog(
        EDPNotificationHost *this,
        HWND ownerWindow,
        EDP_POLICY_RESULT dialogType,
        const wchar_t *dialogText)
{
  int Instance; // eax
  int v10; // ebx
  unsigned int v11; // edx
  HMONITOR v12; // rax
  HMONITOR v13; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> *p_m_dialog; // r14
  IPopupWindowFactory *ptr; // rbx
  IPopupWindowFactory *v16; // rbx
  HRESULT v17; // r9d
  char v18; // bl
  unsigned int v19; // ecx
  Microsoft::WRL::ComPtr<IPopupWindowFactory> dialogFactory; // [rsp+30h] [rbp-69h] BYREF
  tagMSG msg; // [rsp+38h] [rbp-61h] BYREF
  tagRECT dialogPlacementRect; // [rsp+68h] [rbp-31h] BYREF
  tagMONITORINFO monitorInfo; // [rsp+78h] [rbp-21h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( dialogType == EdpPolicyResult_Allowed )
    return 0LL;
  dialogFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dialogFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&dialogFactory.ptr_);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v11 = 230;
LABEL_22:
    v17 = Instance;
    goto LABEL_23;
  }
  if ( ownerWindow == GetDesktopWindow() )
    ownerWindow = 0LL;
  Instance = dialogFactory.ptr_->SetOptions(
               dialogFactory.ptr_,
               POPUP_OPTIONS_LIGHT_DISMISS_IHM|POPUP_OPTIONS_POST_QUIT_ON_DESTROY);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v11 = 240;
    goto LABEL_22;
  }
  Instance = dialogFactory.ptr_->SetPopupPersonality(dialogFactory.ptr_, POPUP_PERSONALITY_APP);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v11 = 241;
    goto LABEL_22;
  }
  if ( ownerWindow )
  {
    ownerWindow = GetAncestor(ownerWindow, 2u);
    GetWindowRect(ownerWindow, &dialogPlacementRect);
  }
  else
  {
    v12 = MonitorFromWindow(0LL, 1u);
    monitorInfo.cbSize = 40;
    v13 = v12;
    memset_0(&monitorInfo.rcMonitor, 0, 0x24uLL);
    GetMonitorInfoW(v13, &monitorInfo);
    dialogPlacementRect = monitorInfo.rcMonitor;
  }
  p_m_dialog = &this->m_dialog;
  ptr = dialogFactory.ptr_;
  dialogPlacementRect.top = (dialogPlacementRect.top + dialogPlacementRect.bottom) / 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dialog);
  v10 = ptr->CreateRelativeFlyout(ptr, ownerWindow, &dialogPlacementRect, FP_ABOVE, &this->m_dialog.ptr_);
  if ( v10 == -2147220503 )
  {
    v16 = dialogFactory.ptr_;
    ownerWindow = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dialog);
    v10 = v16->CreateRelativeFlyout(v16, 0LL, &dialogPlacementRect, FP_ABOVE, &this->m_dialog.ptr_);
  }
  if ( v10 >= 0 )
  {
    Instance = EDPNotificationHost::_CreateDialog(this, dialogType, dialogText);
    v10 = Instance;
    if ( Instance >= 0 )
    {
      Instance = p_m_dialog->ptr_->Show(p_m_dialog->ptr_);
      v10 = Instance;
      if ( Instance >= 0 )
      {
        if ( !ownerWindow || (v18 = 1, EnableWindow(ownerWindow, 0)) )
          v18 = 0;
        this->m_dialogThreadId = GetCurrentThreadId();
        while ( GetMessageW(&msg, 0LL, 0, 0) )
        {
          TranslateMessage(&msg);
          DispatchMessageW(&msg);
        }
        if ( v18 )
          EnableWindow(ownerWindow, 1);
        p_m_dialog->ptr_->Destroy(p_m_dialog->ptr_);
        v19 = this->m_result - 12423;
        this->m_result = 12421;
        v10 = v19 > 1;
        goto LABEL_33;
      }
      v11 = 275;
    }
    else
    {
      v11 = 273;
    }
    goto LABEL_22;
  }
  v17 = v10;
  v11 = 271;
LABEL_23:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    v17);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dialogFactory);
  return (unsigned int)v10;
}

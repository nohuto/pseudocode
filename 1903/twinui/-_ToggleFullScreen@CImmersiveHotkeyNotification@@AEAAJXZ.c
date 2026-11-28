/*
 * XREFs of ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802687C0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen(CImmersiveHotkeyNotification *this)
{
  IImmersiveApplicationManager *ptr; // rbx
  HRESULT v3; // eax
  HRESULT Service; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int v7; // eax
  IFullScreenManager_vtbl *v8; // rax
  void *retaddr; // [rsp+58h] [rbp+18h]
  int isFullScreen; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spForegroundApp; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v14; // [rsp+78h] [rbp+38h] BYREF

  spForegroundApp.ptr_ = 0LL;
  ptr = this->_spAppManager.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spForegroundApp);
  v3 = ptr->GetForegroundApplication(ptr, &spForegroundApp.ptr_);
  Service = v3;
  if ( v3 >= 0 )
  {
    spFullScreenManager.ptr_ = 0LL;
    v14.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
    Service = IUnknown_QueryService(
                v14.ptr_,
                (const GUID *const)&SID_FullScreenManager,
                &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                (void **)&spFullScreenManager.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( Service < 0 )
    {
      v5 = Service;
      v6 = 555;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v5);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
      goto LABEL_16;
    }
    v7 = spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, spForegroundApp.ptr_, &isFullScreen);
    Service = v7;
    if ( v7 < 0 )
    {
      v6 = 558;
LABEL_12:
      v5 = v7;
      goto LABEL_13;
    }
    v8 = spFullScreenManager.ptr_->__vftable;
    if ( isFullScreen )
    {
      v7 = v8->ExitFullScreen(spFullScreenManager.ptr_, spForegroundApp.ptr_, FSEXR_KEYBOARD_SHORTCUT);
      Service = v7;
      if ( v7 < 0 )
      {
        v6 = 561;
        goto LABEL_12;
      }
    }
    else
    {
      v7 = v8->EnterFullScreen(spFullScreenManager.ptr_, spForegroundApp.ptr_, FSM_STANDARD, FSENR_KEYBOARD_SHORTCUT);
      Service = v7;
      if ( v7 < 0 )
      {
        v6 = 565;
        goto LABEL_12;
      }
    }
    Service = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x228u,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v3);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spForegroundApp);
  return (unsigned int)Service;
}

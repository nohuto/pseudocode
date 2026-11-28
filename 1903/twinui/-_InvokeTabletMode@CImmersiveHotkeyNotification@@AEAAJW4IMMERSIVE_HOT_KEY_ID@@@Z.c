/*
 * XREFs of ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180267648
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeTabletMode(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  ITabletModeController *ptr; // rcx
  HRESULT Service; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  _BOOL8 v9; // rdx
  int v10; // esi
  ITabletModeController *v11; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  _TABLETMODESTATE eMode; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeController> spTabletModeController; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v16; // [rsp+68h] [rbp+38h] BYREF

  spTabletModeController.ptr_ = 0LL;
  v16.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v16);
  ptr = spTabletModeController.ptr_;
  if ( spTabletModeController.ptr_ )
  {
    spTabletModeController.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Service = IUnknown_QueryService(
              v16.ptr_,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              (void **)&spTabletModeController.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( Service < 0 )
  {
    v6 = Service;
    v7 = 1018;
LABEL_14:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v6);
    goto LABEL_16;
  }
  v8 = spTabletModeController.ptr_->GetMode(spTabletModeController.ptr_, &eMode);
  Service = v8;
  if ( v8 < 0 )
  {
    v7 = 1021;
LABEL_13:
    v6 = v8;
    goto LABEL_14;
  }
  v9 = eMode != TABLETMODESTATE_TABLETMODE;
  eMode = eMode != TABLETMODESTATE_TABLETMODE;
  v10 = ihkid - 47;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v8 = spTabletModeController.ptr_->PromptUser(spTabletModeController.ptr_, (_TABLETMODESTATE)v9, HOTKEYPROMPT);
      Service = v8;
      if ( v8 < 0 )
      {
        v7 = 1031;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v8 = spTabletModeController.ptr_->SetMode(spTabletModeController.ptr_, (_TABLETMODESTATE)v9, HOTKEY);
    Service = v8;
    if ( v8 < 0 )
    {
      v7 = 1027;
      goto LABEL_13;
    }
  }
  Service = 0;
LABEL_16:
  v11 = spTabletModeController.ptr_;
  if ( spTabletModeController.ptr_ )
  {
    spTabletModeController.ptr_ = 0LL;
    v11->Release(v11);
  }
  return (unsigned int)Service;
}

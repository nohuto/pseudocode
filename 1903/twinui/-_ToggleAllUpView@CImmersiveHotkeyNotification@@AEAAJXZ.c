/*
 * XREFs of ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802682C4
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_ToggleAllUpView(CImmersiveHotkeyNotification *this)
{
  HRESULT Service; // ebx
  HRESULT v3; // r9d
  unsigned int v4; // edx
  int v5; // eax
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v8; // [rsp+48h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IAllUpViewInvoker> spAllUpViewInvoker; // [rsp+50h] [rbp+20h] BYREF

  spAllUpViewInvoker.ptr_ = 0LL;
  v8.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAllUpViewInvoker);
  Service = IUnknown_QueryService(
              v8.ptr_,
              (const GUID *const)&SID_AllUpView,
              &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
              (void **)&spAllUpViewInvoker.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( Service < 0 )
  {
    v3 = Service;
    v4 = 987;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v3);
    goto LABEL_6;
  }
  v5 = spAllUpViewInvoker.ptr_->ToggleAllUpView(spAllUpViewInvoker.ptr_, 0LL, AUVF_NONE);
  Service = v5;
  if ( v5 < 0 )
  {
    v3 = v5;
    v4 = 988;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAllUpViewInvoker);
  return (unsigned int)Service;
}

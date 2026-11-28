/*
 * XREFs of ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802677FC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  HRESULT Service; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int v7; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler> spVirtualDesktopHotkeyHandler; // [rsp+68h] [rbp+38h] BYREF

  spVirtualDesktopHotkeyHandler.ptr_ = 0LL;
  v10.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVirtualDesktopHotkeyHandler);
  Service = IUnknown_QueryService(
              v10.ptr_,
              (const GUID *const)&SID_VirtualDesktopHotkeyHandler,
              &GUID_1a5fca39_f9fc_48e2_9a70_3cb48eb23175,
              (void **)&spVirtualDesktopHotkeyHandler.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( Service < 0 )
  {
    v5 = Service;
    v6 = 1004;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v5);
    goto LABEL_6;
  }
  v7 = spVirtualDesktopHotkeyHandler.ptr_->HandleHotkey(spVirtualDesktopHotkeyHandler.ptr_, ihkid);
  Service = v7;
  if ( v7 < 0 )
  {
    v5 = v7;
    v6 = 1005;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spVirtualDesktopHotkeyHandler);
  return (unsigned int)Service;
}

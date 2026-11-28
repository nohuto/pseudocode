/*
 * XREFs of ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802608E8
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeEDPBadge(CImmersiveHotkeyNotification *this)
{
  HRESULT Service; // ebx
  HRESULT v3; // r9d
  unsigned int v4; // edx
  int v5; // eax
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v8; // [rsp+48h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IEnterpriseChromeServiceProvider> spEnterpriseChromeServiceProvider; // [rsp+50h] [rbp+20h] BYREF

  spEnterpriseChromeServiceProvider.ptr_ = 0LL;
  v8.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEnterpriseChromeServiceProvider);
  Service = IUnknown_QueryService(
              v8.ptr_,
              &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
              &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
              (void **)&spEnterpriseChromeServiceProvider.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( Service >= 0 )
  {
    v5 = spEnterpriseChromeServiceProvider.ptr_->TryMoveForegroundToBadgeWindow(spEnterpriseChromeServiceProvider.ptr_);
    Service = v5;
    if ( v5 >= 0 )
    {
      Service = 0;
      goto LABEL_7;
    }
    v3 = v5;
    v4 = 1104;
  }
  else
  {
    v3 = Service;
    v4 = 1103;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEnterpriseChromeServiceProvider);
  return (unsigned int)Service;
}

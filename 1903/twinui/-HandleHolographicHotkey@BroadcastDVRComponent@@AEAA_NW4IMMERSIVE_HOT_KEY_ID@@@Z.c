/*
 * XREFs of ?HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180182568
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x18009BDA0 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z @ 0x180182494 (-GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BroadcastDVRComponent::HandleHolographicHotkey(BroadcastDVRComponent *this, IMMERSIVE_HOT_KEY_ID ihkid)
{
  HRESULT UserDisplayContext; // eax
  bool v5; // bl
  HRESULT v6; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v7; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IHolographicHotKeyHandler> spHolographicHotKeyHandler; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  IMMERSIVE_HOT_KEY_ID handledByHolographic; // [rsp+58h] [rbp+18h] BYREF
  Windows::Internal::Shell::Holographic::UserDisplayContext displayContext; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h]

  handledByHolographic = ihkid;
  v9 = -2LL;
  v13 = 0;
  LOBYTE(handledByHolographic) = 0;
  displayContext = Monitor;
  UserDisplayContext = Windows::Internal::Shell::Holographic::GetUserDisplayContext(&displayContext);
  if ( UserDisplayContext >= 0 )
  {
    if ( displayContext == HeadMountedDisplay )
    {
      spHolographicHotKeyHandler.ptr_ = 0LL;
      v7.ptr_ = 0LL;
      v13 = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      this->GetSite(
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,
        &GUID_00000000_0000_0000_c000_000000000046,
        (void **)&v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHolographicHotKeyHandler);
      v5 = IUnknown_QueryService(
             v7.ptr_,
             &GUID_40e2a5e3_4191_4768_937b_90416fbe69bd,
             &GUID_40e2a5e3_4191_4768_937b_90416fbe69bd,
             (void **)&spHolographicHotKeyHandler.ptr_) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( v5 )
      {
        v6 = spHolographicHotKeyHandler.ptr_->DispatchHotKey(
               spHolographicHotKeyHandler.ptr_,
               F3_1Pt44_512,
               (unsigned __int8 *)&handledByHolographic);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x11E4u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHolographicHotKeyHandler);
    }
    return (_BYTE)handledByHolographic != IHKID_DESKTOP;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x11D5u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      UserDisplayContext);
    return 0;
  }
}

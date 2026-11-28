/*
 * XREFs of ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x18035EE44
 * Callers:
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x18035CF10 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CProjectionManager::_IsWindowPresentedInGlom(HWND__ *hwnd, IImmersiveApplication *pGlom)
{
  bool v3; // di
  IObjectCollection *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spWindow; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spWindows; // [rsp+70h] [rbp+40h] BYREF
  HWND__ *hwndPresented; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  spWindows.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindows);
  if ( pGlom->GetWindows(pGlom, IAGWF_STRONGLY_NAMED, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&spWindows) >= 0 )
  {
    ptr = spWindows.ptr_;
    spWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindow);
    if ( ptr->GetAt(ptr, 0, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWindow.ptr_) >= 0
      && spWindow.ptr_->GetNativeWindow(spWindow.ptr_, &hwndPresented) >= 0 )
    {
      v3 = hwndPresented == hwnd;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindows);
  return v3;
}
